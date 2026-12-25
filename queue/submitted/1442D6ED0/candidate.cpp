// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D6ED0;
struct Object_1442D6ED0
{
    char _unk0x00[0x1435C];
    int n1435C;                         // 0x1435C
    int n14360;                         // 0x14360
};

extern char g_0000000148A2C680[];   // 0x0000000148A2C680
extern char g_0000000148A2C880[];   // 0x0000000148A2C880

// 0x00000001442D6ED0
void sub_00000001442D6ED0(Object_1442D6ED0* pArg1, int nArg2)
{
    pArg1->n1435C = ((int*)g_0000000148A2C680)[nArg2];
    pArg1->n14360 = ((int*)g_0000000148A2C880)[nArg2];
}
