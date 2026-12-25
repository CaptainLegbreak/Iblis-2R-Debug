// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD7110;
struct Object_143CD7110_1;
struct Object_143CD7110
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};
struct Object_143CD7110_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};

void sub_0000000143CD6C60(void*, void*);   // 0x0000000143CD6C60

// 0x0000000143CD7110
void* sub_0000000143CD7110(Object_143CD7110* pArg1, Object_143CD7110_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_0000000143CD6C60(&pArg1->n08, &pArg2->n08);
    sub_0000000143CD6C60(&pArg1->n38, &pArg2->n38);
    return pArg1;
}
