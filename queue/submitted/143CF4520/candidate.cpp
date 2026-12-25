// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F80B00;
struct Object_140F80B00_1;
struct Object_143CF4520;
struct Object_143CF4520_1;
struct Object_143CF4520
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
};
struct Object_143CF4520_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
};

extern void const* g_0000000145D926E8;   // 0x0000000145D926E8
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140F80B00(Object_140F80B00*, Object_140F80B00_1*);   // 0x0000000140F80B00

// 0x0000000143CF4520
void* sub_0000000143CF4520(Object_143CF4520* pArg1, Object_143CF4520_1* pArg2)
{
    sub_0000000140F80B00((Object_140F80B00*)pArg1, (Object_140F80B00_1*)pArg2);
    pArg1->p00 = (void*)(&g_0000000145D926E8);
    pArg1->p40 = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    void* pLocal1 = &pArg1->n50;
    sub_0000000140F7FEB0(pLocal1, &pArg2->n50);
    return pArg1;
}
