// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444EF6A0;
struct Object_1444EF6A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
};

extern char g_0000000148A31080[];   // 0x0000000148A31080
void sub_00000001444EE7C0(void*, void*, void*, int, int, char);   // 0x00000001444EE7C0

// 0x00000001444EF6A0
void sub_00000001444EF6A0(void* pArg1, Object_1444EF6A0* pArg2, int nArg3)
{
    if (pArg2->n00 && pArg2->n01)
    {
        sub_00000001444EE7C0(pArg1, g_0000000148A31080, &pArg2->n05, nArg3, 3, 0);
    }
}
