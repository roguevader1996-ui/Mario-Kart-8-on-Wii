#include <kamek.hpp>

namespace Pulsar {
namespace Race {

// 1st Place Crown on Minimap based on Crown() from Insane Kart Wii by the Insane Kart Wii contributors: https://github.com/insanekartwii/Insane-Kart-Wii/blob/d83d31ece2ddf632227498907f2d6346f979095d/InsaneKartWii/PulsarEngine/UI/SettingsFeatures.cpp#L472
// Licensed under GPL v3, modified by RogueVader1996.

extern "C" void sInstance__8Racedata(void*);

asmFunc Crown() {
  ASM(
    lwzx      r4, r4, r0;
    li        r11, 0;
    lbz       r12, 0x20(r4);
    cmpwi     r12, 0x1;
    bne-      storeCrownVisibility;
    lwz       r12, sInstance__8Racedata@l(r3);
    lwz       r12, 0xB70(r12);
    cmpwi     r12, 0x2;
    blt-      setCrownVisible;
    cmpwi     r12, 0x3;
    beq-      DetectFirstPlace;
    cmpwi     r12, 0x7;
    blt-      end;
    cmpwi     r12, 0x9;
    blt-      setCrownVisible;

  DetectFirstPlace:
    lhz       r12, 0x22(r4);
    cmpwi     r12, 0x3;
    blt-      storeCrownVisibility;

  setCrownVisible:
    li        r11, 0x1;

  storeCrownVisibility:
    lwz       r12, 0x1B8(r28);
    stb       r11, 0x887(r12);
    lha       r11, 0xB8(r12);
    stb       r11, 0x884(r12);

  end:
    blr;
      )
}
kmCall(0x807EB490, Crown);

// Kart Status On Minimap from Insane Kart Wii by the Insane Kart Wii contributors: https://github.com/insanekartwii/Insane-Kart-Wii/blob/d83d31ece2ddf632227498907f2d6346f979095d/InsaneKartWii/PulsarEngine/UI/SettingsFeatures.cpp#L605
// Licensed under GPL v3, modified by RogueVader1996 to only include Star and Bullet Bill.

extern "C" void sInstance__Q24Kart7Manager(void*);
extern "C" void KartStatusEnd(void*);

asmFunc KartStatusesOnMinimap() {
  ASM(
  nofralloc;
    lis       r12, sInstance__8Racedata@ha;
    lwz       r10, sInstance__8Racedata@l(r12);
    lwz       r12, sInstance__Q24Kart7Manager@l(r12);
    lwz       r12, 0x20(r12);
    lbz       r11, 0x1B4(r28);
    mulli     r27, r11, 0xF0;
    mulli     r11, r11, 0x4;
    add       r27, r10, r27;
    lwzx      r12, r12, r11;
    lwz       r6, 0x0(r12);
    bl        loc_0x40;
    subis     r26, r12, 0x3333;
    lis       r29, 0;
    subis     r10, r12, 0x3333;

StarRotation:
    bdzf+     0, StarRotation;
    lfs       f29, 0x0(r20);

loc_0x40:
    mflr      r8;
    lwz       r10, 0x1B8(r28);
    lwz       r29, 0x1BC(r28);
    lwz       r9, 0x1C0(r28);
    lwz       r4, 0x1C4(r28);
    lwz       r5, 0x4(r6);
    lwz       r7, 0xC(r5);
    andis.    r0, r7, 0x800;
    li        r0, 0;
    beq-      loc_0x140;
    stb       r0, 0xB8(r9);
    stb       r0, 0xB8(r29);
    li        r0, 0x1;
    lfs       f3, 0x8(r30);
    fmr       f5, f3;
    lfs       f4, 0x40(r4);
    stfs      f4, 0x254(r10);
    fsubs     f4, f4, f4;
    stfs      f4, 0x40(r10);

loc_0x140:
    stb       r0, 0x2CF(r10);
    xori      r0, r0, 0x1;
    mulli     r12, r0, 0xFF;
    stb       r12, 0x14F(r10);
    lwz       r11, 0x98(r28);
    lwz       r11, 0x44(r11);
    lwz       r11, 0x0(r11);
    lwz       r11, 0xC(r11);
    li        r12, 0;
    stb       r12, 0x30(r11);
    stb       r12, 0xFC(r11);
    lwz       r12, 0x54(r6);
    lbz       r9, 0x14(r12);
    lbz       r7, 0x15(r12);
    lbz       r11, 0x16(r12);
    stb       r9, 0x149(r29);
    stb       r9, 0x34D(r29);
    stb       r7, 0x14B(r29);
    stb       r7, 0x34F(r29);
    stb       r11, 0x14D(r29);
    stb       r11, 0x351(r29);
    lwz       r11, 0x8(r5);
    andis.    r0, r11, 0x8000;
    li        r0, 0;
    li        r6, 0;
    beq-      loc_0x288;
    lbz       r11, 0xBB(r4);
    cmpwi     r11, 0;
    bne-      loc_0x224;
    lfs       f0, 0x18(r12);
    lfs       f1, 0x88(r30);
    fmuls     f0, f0, f1;
    fctiwz    f0, f0;
    stfd      f0, -0x8(r1);

loc_0x224:
    cmpwi     r11, 0;
    bne-      loc_0x244;
    li        r7, 0xFF;
    li        r9, 0xF;

loc_0x244:
    cmpw      r6, r7;
    beq-      loc_0x254;
    add       r6, r6, r9;
    b         loc_0x258;

loc_0x254:
    xori      r11, r11, 0x1;

loc_0x258:
    li        r0, 0x1;
    stb       r0, 0xBB(r29);
    lwz       r9, 0x1C0(r28);
    stb       r0, 0xBB(r9);
    lfs       f0, 0x624(r10);
    lfs       f1, 0x10(r8);
    lfs       f2, 0xC(r8);
    fsubs     f0, f0, f2;
    fcmpo     cr0, f0, f1;
    bge-      loc_0x28C;

loc_0x288:
    fsubs     f0, f0, f0;

loc_0x28C:
    stfs      f0, 0x624(r10);
    stb       r0, 0x69F(r10);
    lfs       f1, 0x0(r30);
    b         KartStatusEnd;
  )
}
kmCall(0x807EB9CC, KartStatusesOnMinimap);

// Character Minimap Icon Rotation from Insane Kart Wii by the Insane Kart Wii contributors: https://github.com/insanekartwii/Insane-Kart-Wii/blob/d83d31ece2ddf632227498907f2d6346f979095d/InsaneKartWii/PulsarEngine/UI/SettingsFeatures.cpp#L1237
// Licensed under GPL v3, modified by RogueVader1996 to only patch CPU's Bullet Bill kart status.

extern "C" void CharacterMinimapIconRotationEnd(void*);
asmFunc CharacterMinimapIconRotation() {
  ASM(
  nofralloc;
  stfs      f0, 0x34(r1);
  lis       r5, sInstance__8Racedata@ha;
  lwz       r12, 0x1C4(r28);
  lfs       f1, 0x40(r12);
  lbz       r12, 0x1B4(r28);
  lwz       r11, sInstance__8Racedata@l(r5);
  mulli     r12, r12, 0xF0;
  add       r11, r11, r12;
  lwz       r11, 0x38(r11);
  cmpwi     r11, 0;
  beq-      loc_0x58;
  cmpwi     r29, 0;
  mflr      r12;
  addi      r12, r12, 0xA4;
  mtlr      r12;
  beqlr-;

loc_0x58:
  b CharacterMinimapIconRotationEnd;
  )
}
kmBranch(0x807EB6DC, CharacterMinimapIconRotation);
kmWrite32(0x807EB550, 0x38000000); //Minimap Character Icon Rotates [Ro]
kmWrite32(0x807EB678, 0x38600002); //Disable Minimap Searchlight [Ro]

}//namespace Race
}//namespace Pulsar
