// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360E280;
struct Object_14360E280_1;
struct Object_14360E280_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x30];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
};
struct Object_14360E280
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x1C];
    Object_14360E280_1* p28;                // 0x28
};

extern char g_000000014823BAA8[];   // 0x000000014823BAA8
bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
bool sub_0000000143661D40(void*, void*);   // 0x0000000143661D40
bool sub_0000000143661E30(void*, void*);   // 0x0000000143661E30
void sub_00000001437ACA90(void*);   // 0x00000001437ACA90

// 0x000000014360E280
void sub_000000014360E280(Object_14360E280* pArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        Object_14360E280_1* pLocal2 = &pArg1->p28[(unsigned long long)nLocal1];
        if (sub_00000001435AB7C0(&pLocal2->p30, g_000000014823BAA8))
            continue;
        if (!sub_0000000143661E30(pArg2, pLocal2->p30))
            sub_0000000143661D40(pArg2, pLocal2->p30);
        while (sub_0000000143520F50(&pLocal2->p30, g_000000014823BAA8))
        {
            sub_00000001437ACA90(&pLocal2->n68);
        }
    }
}
