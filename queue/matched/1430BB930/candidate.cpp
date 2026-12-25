// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430BB930;
struct Object_1430BB930_1;
struct Object_1430BB930
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1430BB930_1
{
    void* _unk0x00[64];
};

void sub_00000001430B8D70(void*, void*, unsigned char);   // 0x00000001430B8D70
void* sub_00000001430B9130(void*, void*, void*, unsigned char);   // 0x00000001430B9130
void sub_00000001430BB0C0(void*);   // 0x00000001430BB0C0

// 0x00000001430BB930
void sub_00000001430BB930(Object_1430BB930* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001430B9130(pArg1->p00, (Object_1430BB930_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001430B8D70(pArg1->p00, (Object_1430BB930_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001430BB0C0(pArg1);
}
