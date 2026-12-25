// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* Weapon(UNIT*);   // 0x00000001409FD420
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40

// 0x00000001409FE6F0
int sub_00000001409FE6F0(UNIT* pArg1)
{
    UNIT* pLocal1 = Weapon(pArg1);
    if (pLocal1)
        return sub_0000000140A48A40(pLocal1);
    else
        return 0;
}
