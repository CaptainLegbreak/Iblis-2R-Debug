// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DA660_1;
struct Object_14447A150;
struct Object_14447A150
{
    char _unk0x00[0xB239C];
    int nB239C;                         // 0xB239C
    char _unk0xB23A0[0xA94];
    int nB2E34;                         // 0xB2E34
};

int sub_0000000144473C00(void*);   // 0x0000000144473C00
void sub_0000000144479830(void*, void*, void*, void*);   // 0x0000000144479830
void sub_00000001444DA660(Object_1444DA660_1*);   // 0x00000001444DA660

// 0x000000014447A150
void sub_000000014447A150(Object_14447A150* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->nB239C = 1;
    sub_0000000144479830(pArg1, pArg2, pArg3, pArg4);
    if (!sub_0000000144473C00(pArg1) || pArg1->nB2E34 != 1)
    {
        sub_00000001444DA660((Object_1444DA660_1*)pArg1);
    }
}
