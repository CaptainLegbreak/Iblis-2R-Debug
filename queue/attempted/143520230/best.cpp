// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352B490;
struct Object_143520230;
struct Object_143520230_1;
struct Object_143520230
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x127];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x7];
    void* p138;                         // 0x138
    char _unk0x140[0x8];
    long long n148;                     // 0x148
};
struct Object_143520230_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000143520530(void*, void*, void*);   // 0x0000000143520530
bool sub_00000001435205B0(int);   // 0x00000001435205B0
void* sub_0000000143520760(void*, int);   // 0x0000000143520760
void* sub_000000014352B490(Object_14352B490*, void*, void*, int, int, void*, void*, unsigned char, int);   // 0x000000014352B490

// 0x0000000143520230
void* sub_0000000143520230(Object_143520230* pArg1, Object_143520230_1* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    int nLocal1 = 0;
    if (!pArg1->n130)
    {
        sub_0000000143520760(&nLocal1, 4);
    }
    void* pLocal2 = sub_000000014352B490((Object_14352B490*)pArg1->p138, sub_000000014033DC20(&pArg1->n08), pArg3, *(int*)((char*)pArg1 + 328), *(int*)&pArg4, pArg6 ? (void*)sub_0000000143520530 : 0, pArg6, (unsigned char)sub_00000001435205B0(nArg5), nLocal1);
    void* pLocal3 = pLocal2;
    pArg1->n148 += (long long)pArg4;
    pArg2->p00 = pLocal3;
    pArg2->p08 = pArg4;
    return pArg2;
}
