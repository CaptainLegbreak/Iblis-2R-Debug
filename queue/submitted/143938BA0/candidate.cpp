// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143938BA0;
struct Object_143938BA0_1;
struct Object_143938BA0_2;
struct Object_143939560;
struct Object_143939560_2;
struct Object_143938BA0_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_143938BA0_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_143938BA0
{
    void* p00;                              // 0x00
    Object_143938BA0_1* p08;                // 0x08
};

extern char g_000000014834CCE0[];   // 0x000000014834CCE0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143939560(Object_143939560*, Object_143939560_2*);   // 0x0000000143939560
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143939760(void*, int);   // 0x0000000143939760
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014393AE20(void*);   // 0x000000014393AE20

// 0x0000000143938BA0
void* sub_0000000143938BA0(Object_143938BA0* pArg1, Object_143938BA0_2* pArg2)
{
    sub_000000014393AE20(pArg1);
    pArg1->p00 = g_000000014834CCE0;
    void* pLocal1 = operator new(224);
    pArg1->p08 = pLocal1 ? (Object_143938BA0_1*)sub_0000000143939760(pLocal1, pArg2->n20) : nullptr;
    pArg1->p08->nD8 = 0;
    sub_0000000143939560((Object_143939560*)pArg1, (Object_143939560_2*)pArg2);
    return pArg1;
}
