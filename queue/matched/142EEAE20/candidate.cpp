// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEAE20;
struct Object_142EEAE20_1;
struct Object_142EEAE20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    void* p120;                             // 0x120
    float f128;                             // 0x128
    int n12C;                               // 0x12C
};
struct Object_142EEAE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x117];
    void* p120;                             // 0x120
    float f128;                             // 0x128
    int n12C;                               // 0x12C
};

extern int g_000000014B022E6C;   // 0x000000014B022E6C
bool sub_00000001403B2F10(void*, void*);   // 0x00000001403B2F10

// 0x0000000142EEAE20
bool sub_0000000142EEAE20(void* pArg1, Object_142EEAE20* pArg2, Object_142EEAE20_1* pArg3)
{
    switch (g_000000014B022E6C)
    {
    case 1:
        return pArg2->p120 > pArg3->p120;
    case 3:
        return pArg2->n12C > pArg3->n12C;
    case 2:
        return sub_00000001403B2F10(&pArg2->n08, &pArg3->n08);
    }
    return pArg2->f128 > pArg3->f128;
}
