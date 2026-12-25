// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143781320;
struct Object_143781320_1;
struct Object_143781320
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143781320_1
{
    void* p00;                          // 0x00
};

extern void* g_000000014B086D80[];   // 0x000000014B086D80

// 0x0000000143781320
void sub_0000000143781320(Object_143781320* pArg1, Object_143781320_1* pArg2)
{
    void* pLocal1 = (void*)((long long*)g_000000014B086D80)[4];
    ((void (*)(void*, void*, void*, void*, int, void*))pLocal1)(pArg1->p18, pArg1->p20, pArg2->p00, pArg1->p00, pArg1->n08, &pArg1->n0C);
}
