// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100

// 0x0000000140A556C0
void sub_0000000140A556C0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 0)
    {
        sub_0000000140A55100(pArg2, sub_0000000140A4A770(pArg1), (void*)10, (void*)"D2Common/ITEMS/Items.cpp(7943u)", 0);
        return;
    }
    sub_0000000140A55100(pArg2, sub_0000000140A4A770(pArg1) >= 100 ? 1 : 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7947u)", 0);
    if (sub_0000000140A4A770(pArg1) >= 100)
    {
        sub_0000000140A55100(pArg2, sub_0000000140A4A770(pArg1) - 99, (void*)2, (void*)"D2Common/ITEMS/Items.cpp(7950u)", 0);
        return;
    }
    sub_0000000140A55100(pArg2, sub_0000000140A4A770(pArg1), (void*)2, (void*)"D2Common/ITEMS/Items.cpp(7954u)", 0);
}
