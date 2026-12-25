// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1453444A0)(void*);
typedef char (*Fn_1453444A0_1)(void*, void*);
struct Object_1453444A0;
struct Object_1453444A0_1;
struct Object_1453444A0_2;
struct Object_1453444A0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1453444A0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1453444A0
{
    char _unk0x00[0x8];
    Fn_1453444A0 p08;                       // 0x08
    void* p10;                              // 0x10
    Fn_1453444A0_1 p18;                     // 0x18
};

int sub_0000000145343AF0(void*);   // 0x0000000145343AF0
void* sub_0000000145343FF0(void*, void*);   // 0x0000000145343FF0
void* sub_0000000145344BA0(void*, void*, int);   // 0x0000000145344BA0

// 0x00000001453444A0
bool sub_00000001453444A0(Object_1453444A0* pArg1, Object_1453444A0* pArg2)
{
    if (pArg1 == pArg2)
        return true;
    if (!pArg1 || !pArg2 || pArg1->p10 != pArg2->p10 || pArg1->p18 != pArg2->p18 || !pArg1->p18)
        return false;
    int nLocal1 = sub_0000000145343AF0(pArg1);
    int nLocal2 = sub_0000000145343AF0(pArg2);
    if (nLocal1 != nLocal2)
        return false;
    int nLocal3 = -1;
    for (int nLocal4 = 0; nLocal4 < nLocal1; ++nLocal4)
    {
        Object_1453444A0_1* pLocal5 = (Object_1453444A0_1*)sub_0000000145343FF0(pArg1, &nLocal3);
        void* pLocal6 = pLocal5->p10;
        void* pLocal7 = pLocal5->p08;
        Object_1453444A0_2* pLocal8 = (Object_1453444A0_2*)sub_0000000145344BA0(pArg2, pLocal6, pArg2->p08(pLocal6));
        void* pLocal9 = pLocal8->p08;
        if (!pArg1->p18(pLocal7, pLocal9))
            return false;
    }
    return true;
}
