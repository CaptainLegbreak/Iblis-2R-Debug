// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B9ADC0;
struct Object_140B9ADC0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
};

extern int g_0000000149E9303C;   // 0x0000000149E9303C
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* sub_0000000140BA9F90(void*, void*, void*);   // 0x0000000140BA9F90
void* sub_0000000140BAA0B0(void*, void*, void*);   // 0x0000000140BAA0B0

// 0x0000000140B9ADC0
void sub_0000000140B9ADC0(Object_140B9ADC0* pArg1)
{
    int nLocal1 = (int)DataTablesGetNumActs(pArg1->n106);
    void* pLocal2 = &pArg1->n190;
    void* pLocal3 = nullptr;
    sub_0000000140BA9F90(pLocal2, (void*)(long long)nLocal1, &pLocal3);
    void* pLocal4 = &pArg1->n1B8;
    void* pLocal5 = nullptr;
    sub_0000000140BAA0B0(pLocal4, (void*)(long long)nLocal1, &pLocal5);
    if (g_0000000149E9303C > nLocal1 - 1)
        g_0000000149E9303C = nLocal1 - 1;
}
