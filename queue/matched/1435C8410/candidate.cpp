// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435C8410;
struct Object_1435C8410
{
    char _unk0x00[0x24];
    unsigned int n24;                   // 0x24
};

void sub_0000000143567950(void*, int);   // 0x0000000143567950
void sub_0000000143568020(void*, int);   // 0x0000000143568020

// 0x00000001435C8410
void sub_00000001435C8410(Object_1435C8410* pArg1, unsigned int nArg2, int nArg3)
{
    sub_0000000143567950(pArg1, nArg2 < pArg1->n24 ? (int)pArg1->n24 : (int)nArg2);
    sub_0000000143568020(pArg1, nArg3);
}
