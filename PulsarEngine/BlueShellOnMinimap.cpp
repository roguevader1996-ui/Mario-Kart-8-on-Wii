#include <kamek.hpp>
#include <MarioKartWii/System/Identifiers.hpp>

namespace Pulsar {
namespace Race {

// Items On Minimap from Insane Kart Wii by the Insane Kart Wii contributors: https://github.com/insanekartwii/Insane-Kart-Wii/blob/d83d31ece2ddf632227498907f2d6346f979095d/InsaneKartWii/PulsarEngine/UI/SettingsFeatures.cpp#L887
// Licensed under GPL v3, modified by RogueVader1996 to only include the Blue Shell.

extern "C" void sInstance__Q24Item7Manager(void*);
asmFunc ItemsOnMinimap1() {
  ASM(
    nofralloc;
  lis       r3, sInstance__Q24Item7Manager@ha;
  lwz       r3, sInstance__Q24Item7Manager@l(r3);
  lwz       r4, 0x244(r3);
  lwz       r4, 0x0(r4);
  lhz       r4, 0x8(r4);
  lwz       r3, 0x248(r3);
  add       r3, r4, r3;
  mulli     r3, r3, 0x1B4;
  addi      r3, r3, 0x1A4;
  blr;
  )
}
kmCall(0x80858194, ItemsOnMinimap1);

asmFunc ItemsOnMinimap2() {
  ASM(
    nofralloc;
  addi      r26, r27, 0x1;
  lis       r5, sInstance__Q24Item7Manager@ha;
  lwz       r5, sInstance__Q24Item7Manager@l(r5);
  lwz       r6, 0x244(r5);
  lwz       r6, 0x0(r6);
  lhz       r6, 0x8(r6);
  lwz       r5, 0x248(r5);
  add       r5, r6, r5;
  add       r26, r26, r5;
  blr;
  )
}
kmCall(0x807ea450, ItemsOnMinimap2);

extern "C" void ItemsOnMinimapEnd3(void*);
extern "C" void __ct__15LayoutUIControlFv(void*);
extern "C" void ItemsOnMinimapSymbol1(void*);
extern "C" void AddControl__9UIControlFUiP9UIControl(void*);
extern "C" void ItemsOnMinimapSymbol2(void*);
extern "C" void ItemsOnMinimapSymbol3(void*);
extern "C" void ItemsOnMinimapSymbol4(void*);
extern "C" void Load__13ControlLoaderFPCcPCcPCcPPCc(void*);
extern "C" void ItemsOnMinimapSymbol5(void*);
extern "C" void ItemsOnMinimapSymbol6(void*);
extern "C" void ItemsOnMinimapSymbol7(void*);
extern "C" void ItemsOnMinimapSymbol9(void*);
extern "C" void SetPicturePane__15LayoutUIControlFPCcPCc(void*);
asmFunc ItemsOnMinimap3() {
  ASM(
    nofralloc;
  bctrl;
  li        r26, 0;
  addi      r23, r24, 0x1A4;

loc_0xC:
  li        r25, 0;

loc_0x10:
  mr        r3, r23;
  lis       r12, __ct__15LayoutUIControlFv@h;
  ori       r12, r12, __ct__15LayoutUIControlFv@l;
  mtctr     r12;
  bctrl;     
  lis       r3, ItemsOnMinimapSymbol1@h;
  ori       r3, r3, ItemsOnMinimapSymbol1@l;
  stw       r3, 0x0(r23);
  mr        r3, r24;
  addi      r28, r28, 0x1;
  mr        r4, r28;
  mr        r5, r23;
  lis       r12, AddControl__9UIControlFUiP9UIControl@h;
  ori       r12, r12, AddControl__9UIControlFUiP9UIControl@l;
  mtctr     r12;
  bctrl;     
  addi      r3, r1, 0x20;
  stw       r23, 0x0(r3);
  lis       r6, ItemsOnMinimapSymbol2@h;
  ori       r4, r6, ItemsOnMinimapSymbol2@l;
  ori       r5, r6, ItemsOnMinimapSymbol3@l;
  ori       r6, r6, ItemsOnMinimapSymbol4@l;
  li        r7, 0;
  lis       r12, Load__13ControlLoaderFPCcPCcPCcPPCc@h;
  ori       r12, r12, Load__13ControlLoaderFPCcPCcPCcPPCc@l;
  mtctr     r12;
  bctrl;     
  mr        r3, r23;
  lis       r5, ItemsOnMinimapSymbol2@h;
  ori       r4, r5, ItemsOnMinimapSymbol2@l;
  ori       r5, r5, ItemsOnMinimapSymbol5@l;
  lis       r12, ItemsOnMinimapSymbol6@h;
  ori       r12, r12, ItemsOnMinimapSymbol6@l;
  mtctr     r12;
  bctrl;     
  stb       r26, 0x81(r23);
  stb       r25, 0x82(r23);
  lis       r6, ItemsOnMinimapSymbol7@h;
  ori       r3, r6, ItemsOnMinimapSymbol7@l;
  bl        loc_0xC0;
  opword    0x000c182c;
  opword    0x604c5820;
  opword    0x7840848c;
  opword    0x689c9000;

loc_0xC0:
  mflr      r4;
  lbzx      r4, r4, r26;
  add       r5, r3, r4;
  mr        r3, r23;
  ori       r4, r6, ItemsOnMinimapSymbol9@l;
  lis       r12, SetPicturePane__15LayoutUIControlFPCcPCc@h;
  ori       r12, r12, SetPicturePane__15LayoutUIControlFPCcPCc@l;
  mtctr     r12;
  bctrl;     
  addi      r23, r23, 0x1B4;
  addi      r25, r25, 0x1;
  lis       r3, sInstance__Q24Item7Manager@ha;
  lwz       r3, sInstance__Q24Item7Manager@l(r3);
  mulli     r4, r26, 0x24;
  add       r3, r3, r4;
  lwz       r3, 0x50(r3);
  cmpw      r25, r3;
  blt+      loc_0x10;
  addi      r26, r26, 0x1;
  cmpwi     r26, 0xF;
  blt+      loc_0xC;
  b ItemsOnMinimapEnd3;
  )
}
kmCall(0x807ea6e0, ItemsOnMinimap3);

extern "C" void ItemsOnMinimapEnd4(void*);
asmFunc ItemsOnMinimap4() {
  ASM(
    nofralloc;
  bctrl;     
  lwz       r3, 0x16C(r31);
  cmpwi     r3, 0;
  beq-      loc_0x84;
  lwz       r3, 0x198(r31);
  li        r4, 0xFF;
  stb       r4, 0xB8(r3);
  lis       r4, 0x41C0;
  stw       r4, 0x4C(r3);
  stw       r4, 0x50(r3);
  li        r3, 0x1;
  stb       r3, 0x80(r31);
  lis       r3, sInstance__Q24Item7Manager@ha;
  lwz       r3, sInstance__Q24Item7Manager@l(r3);
  lbz       r4, 0x81(r31);
  mulli     r4, r4, 0x24;
  add       r3, r3, r4;
  lwz       r4, 0x58(r3);
  lbz       r5, 0x81(r31);
  cmpwi     r5, OBJ_GREEN_SHELL;
  beq-      loc_0x84;
  cmpwi     r5, OBJ_RED_SHELL;
  beq-      loc_0x84;
  cmpwi     r5, OBJ_BANANA;
  beq-      loc_0x84;
  cmpwi     r5, OBJ_MUSHROOM;
  beq-      loc_0x84;
  cmpwi     r5, OBJ_FAKE_ITEM_BOX;
  beq-      loc_0x84;
  cmpwi     r5, OBJ_BOBOMB;
  beq-      loc_0x84;
  lbz       r5, 0x82(r31);
  cmpw      r5, r4;
  bge-      loc_0x84;
  li        r4, 0;
  stb       r4, 0x80(r31);
  lwz       r3, 0x4C(r3);
  rlwinm    r4,r5,2,0,29;
  lwzx      r3, r3, r4;
  addi      r4, r3, 0x44;
  lswi      r5, r4, 0xC;
  addi      r4, r31, 0x19C;
  stswi     r5, r4, 0xC;

loc_0x84:
  b ItemsOnMinimapEnd4;
  )
}
kmCall(0x807eaca8, ItemsOnMinimap4);

}//namespace Race
}//namespace Pulsar
