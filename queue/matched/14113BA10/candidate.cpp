// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern char g_000000014AA56900[];   // 0x000000014AA56900
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000141154760(void*);   // 0x0000000141154760
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001411548A0(void*, short);   // 0x00000001411548A0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001411549F0(int, void*, int);   // 0x00000001411549F0
int sub_00000001413883A0(int);   // 0x00000001413883A0

// 0x000000014113BA10
bool sub_000000014113BA10(void* pArg1, int nArg2, UNIT* pArg3)
{
    int nLocal1 = sub_00000001413883A0(0);
    if (!UnitGetType(pArg3))
        nLocal1 = sub_0000000141154760(pArg3);
    else
        nLocal1 = sub_00000001411548A0(pArg3, 0);
    return sub_00000001411549F0(nArg2, g_000000014AA56900, nLocal1);
}
