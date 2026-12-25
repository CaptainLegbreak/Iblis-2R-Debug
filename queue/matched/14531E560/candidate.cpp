// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14531E560)(void*, void*, void*, void*);
struct Object_14531E560;
struct Object_14531E560_1;
struct Object_14531E560_1
{
    char _unk0x00[0x18];
    Object_14531E560** p18;                 // 0x18
};
struct Object_14531E560
{
    char _unk0x00[0x68];
    Fn_14531E560 p68;                       // 0x68
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_000000014531EF90(void*, void*, void*);   // 0x000000014531EF90
void* sub_00000001453248B0(int, int);   // 0x00000001453248B0
void* sub_00000001453251E0(void*);   // 0x00000001453251E0
void* sub_0000000145325A30(void*);   // 0x0000000145325A30

// 0x000000014531E560
void sub_000000014531E560(Object_14531E560_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    sub_000000014531EF90(sub_00000001453251E0(pArg2), &nLocal1, &nLocal2);
    Object_14531E560** pLocal3 = pArg1->p18;
    Fn_14531E560 pLocal4 = (*pArg1->p18)->p68;
    void* pLocal5 = sub_000000014033EFC0(sub_0000000145325A30(pArg2));
    void* pLocal6 = sub_0000000140362620(sub_0000000145325A30(pArg2));
    void* pLocal7 = sub_00000001453248B0(nLocal1, nLocal2);
    pLocal4(pLocal3, pLocal7, pLocal6, pLocal5);
}
