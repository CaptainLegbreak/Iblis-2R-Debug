// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404CC050;
struct Object_1404CC050_1;
struct Object_1404CC050
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1404CC050_1
{
    void* _unk0x00[4];
};

void sub_00000001404C6880(void*, void*, unsigned char);   // 0x00000001404C6880
void sub_00000001404C6F30(void*, void*, void*, unsigned char);   // 0x00000001404C6F30
void sub_00000001404CB0C0(void*);   // 0x00000001404CB0C0

// 0x00000001404CC050
void sub_00000001404CC050(Object_1404CC050* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404C6F30(pArg1->p00, (Object_1404CC050_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001404C6880(pArg1->p00, (Object_1404CC050_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001404CB0C0(pArg1);
}
