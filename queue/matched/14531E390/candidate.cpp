// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14531E390)(void*, int, short, void*, void*);
struct Object_14531E390;
struct Object_14531E390_1;
struct Object_14531E390_1
{
    char _unk0x00[0x18];
    Object_14531E390** p18;                 // 0x18
};
struct Object_14531E390
{
    char _unk0x00[0x18];
    Fn_14531E390 p18;                       // 0x18
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_000000014531EF90(void*, void*, void*);   // 0x000000014531EF90
void* sub_00000001453251E0(void*);   // 0x00000001453251E0
void* sub_0000000145325A30(void*);   // 0x0000000145325A30

// 0x000000014531E390
void sub_000000014531E390(Object_14531E390_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    short nLocal2 = 0;
    sub_000000014531EF90(sub_00000001453251E0(pArg2), &nLocal1, &nLocal2);
    Object_14531E390** pLocal3 = pArg1->p18;
    Fn_14531E390 pLocal4 = (*pArg1->p18)->p18;
    void* pLocal5 = sub_000000014033EFC0(sub_0000000145325A30(pArg2));
    void* pLocal6 = sub_0000000140362620(sub_0000000145325A30(pArg2));
    short nLocal7 = nLocal2;
    int nLocal8 = nLocal1;
    pLocal4(pLocal3, nLocal8, nLocal7, pLocal6, pLocal5);
}
