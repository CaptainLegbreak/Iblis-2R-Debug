// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143226040)(void*, int, void*, int);
struct Object_143226040;
struct Object_143226040_1;
struct Object_143226040_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
};
struct Object_143226040
{
    char _unk0x00[0xA0];
    void* pA0;                              // 0xA0
    char _unk0xA8[0x50];
    Object_143226040_1* pF8;                // 0xF8
    char _unk0x100[0x1A0];
    Fn_143226040 p2A0;                      // 0x2A0
};

int sub_0000000143225F70(void*, unsigned int);   // 0x0000000143225F70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143226040
int sub_0000000143226040(Object_143226040* pArg1, unsigned short nArg2)
{
    if (!pArg1->p2A0)
        return 0;
    if (pArg1->p2A0(pArg1, pArg1->pF8[(unsigned long long)(unsigned int)nArg2].n00, pArg1->pA0, 0))
        return 0;
    return sub_0000000143225F70(pArg1->pA0, pArg1->pF8[(unsigned long long)(unsigned int)nArg2].n0C);
}
