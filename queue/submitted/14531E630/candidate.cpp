// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14531E630)(void*, void*, int, short);
struct Object_14531E630;
struct Object_14531E630_1;
struct Object_14531E630_1
{
    char _unk0x00[0x18];
    Object_14531E630** p18;                 // 0x18
};
struct Object_14531E630
{
    char _unk0x00[0x48];
    Fn_14531E630 p48;                       // 0x48
};

void sub_000000014531EF90(void*, void*, void*);   // 0x000000014531EF90
void* sub_00000001453248B0(int, int);   // 0x00000001453248B0
void* sub_00000001453251C0(void*);   // 0x00000001453251C0

// 0x000000014531E630
void sub_000000014531E630(Object_14531E630_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    sub_000000014531EF90(sub_00000001453251C0(pArg2), &nLocal1, &nLocal2);
    Object_14531E630** pLocal3 = pArg1->p18;
    Fn_14531E630 pLocal4 = (*pArg1->p18)->p48;
    unsigned short nLocal5 = nLocal2;
    int nLocal6 = nLocal1;
    void* pLocal7 = sub_00000001453248B0(nLocal1, nLocal2);
    pLocal4(pLocal3, pLocal7, nLocal6, nLocal5);
}
