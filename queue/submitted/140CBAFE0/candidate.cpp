// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CBAFE0;
struct Object_140CBAFE0_1;
struct Object_140CBAFE0_2;
struct Object_140CBAFE0_3;
struct Object_140CBAFE0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140CBAFE0_1
{
    void* p00;                          // 0x00
};
struct Object_140CBAFE0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140CBAFE0_3
{
    int _unk0x00[3];
};

void* sub_0000000140CBA9D0(void*);   // 0x0000000140CBA9D0
void* sub_0000000140CBAA30(void*);   // 0x0000000140CBAA30

// 0x0000000140CBAFE0
void* sub_0000000140CBAFE0(Object_140CBAFE0* pArg1, Object_140CBAFE0_2* pArg2)
{
    pArg1->p00 = ((Object_140CBAFE0_1*)sub_0000000140CBA9D0(&pArg2->n00))->p00;
    *(Object_140CBAFE0_3*)(&pArg1->n08) = *(Object_140CBAFE0_3*)sub_0000000140CBAA30(&pArg2->n08);
    return pArg1;
}
