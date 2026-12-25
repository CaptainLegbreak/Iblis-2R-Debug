// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405782E0;
#pragma pack(push, 1)
struct Object_1405782E0
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    unsigned short a03[1];
};
#pragma pack(pop)

extern int g_0000000149DCCEE8;   // 0x0000000149DCCEE8
extern int g_0000000149DCCEEC;   // 0x0000000149DCCEEC
extern int g_0000000149DCCEF0;   // 0x0000000149DCCEF0

// 0x00000001405782E0
void sub_00000001405782E0(Object_1405782E0* pArg1)
{
    if (pArg1->n01 == 1)
    {
        g_0000000149DCCEE8 = pArg1->a03[0];
        g_0000000149DCCEEC = pArg1->a03[1];
        g_0000000149DCCEF0 = pArg1->a03[2];
    }
}
