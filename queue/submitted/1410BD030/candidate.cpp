// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410BD030;
struct Object_1410BD030_1;
struct Object_1410BD030_2;
struct Object_1410BD030_3;
struct Object_1410BD030
{
    void* p00;                          // 0x00
};
struct Object_1410BD030_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1410BD030_2
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_1410BD030_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140472B30(void*);   // 0x0000000140472B30

// 0x00000001410BD030
void* sub_00000001410BD030(Object_1410BD030_2* pArg1, Object_1410BD030_1* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = ((Object_1410BD030*)sub_0000000140472B30(&pArg2->n00))->p00;
    sub_0000000140354F20(pLocal1, pLocal4, pLocal2);
    pArg1->nB8 = ((Object_1410BD030_3*)sub_0000000140352CE0(&pArg2->n08))->n00;
    return pArg1;
}
