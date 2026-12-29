#include <kamek.hpp>

namespace Pulsar {
namespace Race {

kmWrite32(0x808A5380, 0x00000003); // Item Behavior Modifier - Rotating Triple Bananas [Luis]

kmWrite32(0x807F071C, 0x38800000); // Disable Nametags [Ro]
kmWrite32(0x80591788, 0x38000000); // No Respawn Screen Blackout Wipe [Ro]

//Allow All Vehicles in Battle Mode [Nameless, Scruffy]
kmWrite32(0x80553F98, 0x3880000A);
kmWrite32(0x8084FEF0, 0x48000044);
kmWrite32(0x80860A90, 0x38600000);

}//namespace Race
}//namespace Pulsar
