// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415DC760;
struct Object_1415DC800;
struct Object_1415DC800
{
    char _unk0x00[0x678];
    unsigned char n678;                 // 0x678
    unsigned char n679;                 // 0x679
    char _unk0x67A[0x4C6];
    unsigned char nB40;                 // 0xB40
};

void sub_0000000140536D50();   // 0x0000000140536D50
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
void sub_00000001415DC760(Object_1415DC760*);   // 0x00000001415DC760
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001415DC800
bool sub_00000001415DC800(Object_1415DC800* pArg1)
{
    sub_00000001415DC760((Object_1415DC760*)pArg1);
    pArg1->n679 = 1;
    pArg1->n678 = (unsigned char)sub_00000001415E72B0(pArg1);
    sub_00000001415B20E0(&pArg1->nB40);
    sub_0000000140536D50();
    return true;
}
