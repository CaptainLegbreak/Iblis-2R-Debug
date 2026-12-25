// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411071A0;
struct Object_1411071A0_1;
struct Object_141103050;
struct Object_141103050_1;
struct Object_141103050
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_141103050_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001411071A0(Object_1411071A0*, Object_1411071A0_1*);   // 0x00000001411071A0

// 0x0000000141103050
void* sub_0000000141103050(Object_141103050_1* pArg1, Object_141103050* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001411071A0((Object_1411071A0*)pLocal1, (Object_1411071A0_1*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n20;
    sub_0000000140675ED0(pLocal2, &pArg2->n20);
    pArg1->p28 = pArg2->p28;
    return pArg1;
}
