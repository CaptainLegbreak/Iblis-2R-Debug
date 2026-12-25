// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141864350;
struct Object_141864350_1;
struct Object_141864350_2;
struct Object_141864350_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_141864350_1
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};
struct Object_141864350
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};

float sub_000000014183FC10(void*, void*);   // 0x000000014183FC10
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x0000000141864350
float sub_0000000141864350(Object_141864350* pArg1, Object_141864350_1* pArg2)
{
    float fLocal1 = 0.0f;
    void* pLocal3;
    for (int nLocal2 = pArg1->n158; nLocal2 != -1; pLocal3 = &pArg2->n628, nLocal2 = ((Object_141864350_2*)sub_0000000141848950(pLocal3, nLocal2))->n3C)
    {
        void* pLocal4 = &pArg2->n628;
        void* pLocal5 = sub_0000000141848950(pLocal4, nLocal2);
        fLocal1 += sub_000000014183FC10(pLocal5, pArg2);
    }
    return fLocal1;
}
