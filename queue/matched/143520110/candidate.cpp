// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143520110;
struct Object_143520110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x127];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    void* p138;                             // 0x138
    char _unk0x140[0x8];
    long long n148;                         // 0x148
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143520760(void*, int);   // 0x0000000143520760
void* sub_000000014352B490(void*, void*, void*, int, int, void*, void*, unsigned char, int);   // 0x000000014352B490
bool sub_000000014352CA50(void*, void*, void*);   // 0x000000014352CA50

// 0x0000000143520110
bool sub_0000000143520110(Object_143520110* pArg1, void* pArg2, long long* pArg3)
{
    int nLocal1 = 0;
    if (!pArg1->n130)
        sub_0000000143520760(&nLocal1, 4);
    void* pLocal2 = sub_000000014352B490(pArg1->p138, sub_000000014033DC20(&pArg1->n08), pArg2, (int)pArg1->n148, (int)*pArg3, nullptr, nullptr, 3, nLocal1);
    void* pLocal3 = pLocal2;
    bool bLocal4 = sub_000000014352CA50(pArg1->p138, pLocal3, nullptr);
    if (Byte(bLocal4) != Byte(0))
        return false;
    pArg1->n148 += *pArg3;
    return true;
}
