// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1432046F0)(void*, void*);
struct Object_1432046F0;
struct Object_1432046F0_1;
struct Object_1432046F0_2;
struct Object_1432046F0_2
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    Fn_1432046F0 p68;                       // 0x68
};
struct Object_1432046F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1432046F0
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
    char _unk0x120[0x8];
    Object_1432046F0_2* p128;               // 0x128
};

void* FT_Lookup_Renderer(void*, int, void*);   // 0x00000001431FFB80
// iblis: differs its verified types are not declared in this unit

// 0x00000001432046F0
int sub_00000001432046F0(Object_1432046F0* pArg1, void* pArg2, Object_1432046F0_1* pArg3)
{
    if (!pArg1)
        return 33;
    if (!pArg2)
        return 20;
    if (!pArg3)
        return 6;
    Object_1432046F0_2* pLocal1 = pArg1->p128;
    void* pLocal2 = pArg1->p118;
    pArg3->p08 = pArg2;
    int nLocal3 = 19;
    while (pLocal1)
    {
        nLocal3 = pLocal1->p68(pLocal1->p60, pArg3);
        if (nLocal3 == 0 || (nLocal3 & 0xFF) != 19)
            break;
        pLocal1 = (Object_1432046F0_2*)FT_Lookup_Renderer(pArg1, 0x6F75746C, &pLocal2);
    }
    return nLocal3;
}
