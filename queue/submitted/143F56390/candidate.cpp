// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F535F0;
struct Object_143F56390;
struct Object_143F56390
{
    char _unk0x00[0x7E8];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    char _unk0x7F0[0x398];
    int nB88;                           // 0xB88
    char _unk0xB8C[0x78];
    int nC04;                           // 0xC04
    int nC08;                           // 0xC08
};

void sub_0000000143F535F0(Object_143F535F0*);   // 0x0000000143F535F0

// 0x0000000143F56390
void sub_0000000143F56390(Object_143F56390* pArg1)
{
    pArg1->nB88 = 6;
    pArg1->nC04 = pArg1->n7E8;
    pArg1->nC08 = pArg1->n7EC;
    sub_0000000143F535F0((Object_143F535F0*)pArg1);
}
