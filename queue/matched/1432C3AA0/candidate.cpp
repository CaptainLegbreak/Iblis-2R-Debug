// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C3AA0;
struct Object_1432C3AA0
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x3F];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x27];
    unsigned char n2D8;                     // 0x2D8
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001432C4B90(void*);   // 0x00000001432C4B90
void* sub_00000001432C4C70(void*);   // 0x00000001432C4C70
void sub_00000001432C4CC0(void*, void*);   // 0x00000001432C4CC0
void sub_00000001432C4DF0(void*, void*);   // 0x00000001432C4DF0
void* sub_00000001432C4EF0(void*);   // 0x00000001432C4EF0
void* sub_00000001432C8770(void*, void*, unsigned char);   // 0x00000001432C8770
void sub_00000001432D1DA0(void*, void*, unsigned char);   // 0x00000001432D1DA0

// 0x00000001432C3AA0
void* sub_00000001432C3AA0(Object_1432C3AA0* pArg1, void** pArg2, unsigned char nArg3)
{
    void* pLocal1;
    sub_00000001432D1DA0(&pArg1->n2B0, &pLocal1, nArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        *pArg2 = pLocal1;
        return pArg2;
    }
    sub_00000001432C4DF0(&pArg1->n270, sub_00000001432C4EF0(&pArg1->n270));
    void* pLocal2 = &pArg1->n2D8;
    void** pLocal3 = (void**)sub_00000001432C4B90(pLocal2);
    for (void** pLocal4 = (void**)sub_00000001432C4C70(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        void* pLocal6 = pLocal5;
        sub_00000001432C4CC0(&pArg1->n270, &pLocal6);
    }
    sub_00000001432C8770(pArg1, pArg2, nArg3);
    return pArg2;
}
