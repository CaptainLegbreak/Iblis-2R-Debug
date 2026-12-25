// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337D030;
struct Object_14337D030
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    unsigned char n20;                      // 0x20
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014337D4C0(void*);   // 0x000000014337D4C0

// 0x000000014337D030
void* sub_000000014337D030(Object_14337D030* pArg1, int nArg2, void* pArg3)
{
    pArg1->p00 = pArg3;
    pArg1->n08 = nArg2;
    VectorConstructorIterator(&pArg1->n20, 16, 1, (void(*)(void*))sub_000000014337D4C0);
    return pArg1;
}
