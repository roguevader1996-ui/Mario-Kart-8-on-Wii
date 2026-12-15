#include <kamek.hpp>
#include <MarioKartWii/Item/ItemSlot.hpp>
#include <MarioKartWii/Item/Obj/KouraTogezo.hpp>
#include <PulsarSystem.hpp>

namespace Pulsar {
namespace Race {

//Blue Shell Cooldown [ZPL]
extern "C" Item::ItemSlotData *itemSlotData;
extern "C" void PlayGlobalItemSound(Item::Obj *obj, u32 soundId);
static void OnBlueShellExplosion(Item::ObjKouraTogezo *blueShell, u32 soundId) {
    PlayGlobalItemSound(blueShell, soundId);

    const Pulsar::System *system = Pulsar::System::sInstance;
    if (itemSlotData == nullptr)
        return;

    const u32 previousTimer = itemSlotData->itemSpawnTimers[1];
    itemSlotData->ResetBlueShellTimer();
}
kmCall(0x807AE2E4, OnBlueShellExplosion);
kmWrite32(0x807BB9C8, 0x38000708); //li r0, 1800 (30 seconds)

}//namespace Race
}//namespace Pulsar
