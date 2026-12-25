// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444D17E0_1;
struct Object_1444CEAF0;
struct Object_1444CEAF0
{
    char _unk0x00[0xB1E9C];
    int nB1E9C;                         // 0xB1E9C
    int nB1EA0;                         // 0xB1EA0
    char _unk0xB1EA4[0xBC];
    int nB1F60;                         // 0xB1F60
    int nB1F64;                         // 0xB1F64
};

void sub_00000001444D17E0(Object_1444D17E0_1*, int);   // 0x00000001444D17E0

// 0x00000001444CEAF0
void sub_00000001444CEAF0(Object_1444CEAF0* pArg1)
{
    sub_00000001444D17E0((Object_1444D17E0_1*)pArg1, 0);
    ++pArg1->nB1EA0;
    --pArg1->nB1E9C;
    pArg1->nB1F64 = 0;
    pArg1->nB1F60 = 0;
}
