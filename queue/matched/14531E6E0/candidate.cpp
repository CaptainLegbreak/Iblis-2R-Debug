// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14531E6E0)(void*, void*);
struct Object_14531E6E0;
struct Object_14531E6E0_1;
struct Object_14531E6E0_1
{
    char _unk0x00[0x18];
    Object_14531E6E0** p18;                 // 0x18
};
struct Object_14531E6E0
{
    char _unk0x00[0x70];
    Fn_14531E6E0 p70;                       // 0x70
};

void sub_000000014531EF90(void*, void*, void*);   // 0x000000014531EF90
void* sub_00000001453248B0(int, int);   // 0x00000001453248B0
void* sub_00000001453251A0(void*);   // 0x00000001453251A0

// 0x000000014531E6E0
void sub_000000014531E6E0(Object_14531E6E0_1* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    sub_000000014531EF90(sub_00000001453251A0(pArg2), &nLocal1, &nLocal2);
    Object_14531E6E0** pLocal3 = pArg1->p18;
    Fn_14531E6E0 pLocal4 = (*pArg1->p18)->p70;
    void* pLocal5 = sub_00000001453248B0(nLocal1, nLocal2);
    pLocal4(pLocal3, pLocal5);
}
