// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF8900;
struct Object_140CF8900_1;
struct Object_140CF8900_2;
struct Object_140CF8900_3;
struct Object_140CF8900_4;
struct Object_140CF8900_5;
struct Object_140CF8900_6;
struct Object_140CF8900
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140CF8900_1
{
    void* _unk0x00[2];
};
struct Object_140CF8900_2
{
    void* p00;                          // 0x00
};
struct Object_140CF8900_3
{
    void* p00;                          // 0x00
};
struct Object_140CF8900_4
{
    void* _unk0x00[1];
};
struct Object_140CF8900_5
{
    void* p00;                          // 0x00
};
struct Object_140CF8900_6
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void sub_0000000140CF8580(void*, unsigned char, void*, void*);   // 0x0000000140CF8580
void* sub_0000000140CFDCC0(void*);   // 0x0000000140CFDCC0
void* sub_0000000140CFDD30(void*);   // 0x0000000140CFDD30

// 0x0000000140CF8900
void* sub_0000000140CF8900(Object_140CF8900* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n10;
    Object_140CF8900_1 tLocal3;
    Object_140CF8900_2* pLocal2 = (Object_140CF8900_2*)(&tLocal3);
    *(Object_140CF8900_4*)&pLocal2->p00 = *(Object_140CF8900_4*)&((Object_140CF8900_3*)sub_0000000140CFDCC0(pArg4))->p00;
    void* pLocal4 = ((Object_140CF8900_5*)sub_0000000140CFDD30(pArg3))->p00;
    unsigned char nLocal5 = ((Object_140CF8900_6*)sub_00000001403EB6B0(pArg2))->n00;
    sub_0000000140CF8580(pLocal1, nLocal5, pLocal4, pLocal2);
    return pArg1;
}
