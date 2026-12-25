// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF4020;
struct Object_142DF4020
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                 // 0x4E0
    unsigned char n4E1;                 // 0x4E1
    char _unk0x4E2[0x2];
    int n4E4;                           // 0x4E4
    int n4E8;                           // 0x4E8
};

void sub_0000000142DF41A0(void*, void*);   // 0x0000000142DF41A0

// 0x0000000142DF4020
void sub_0000000142DF4020(Object_142DF4020* pArg1, void* pArg2)
{
    sub_0000000142DF41A0(pArg1, pArg2);
    pArg1->n4E4 = 0;
    pArg1->n4E8 = 0;
    pArg1->n4E1 = 0;
    pArg1->n4E0 = 0;
}
