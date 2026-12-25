// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141435570;
struct Object_1414323C0;
struct Object_1414323C0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void sub_00000001414321D0(void*, void*, unsigned char);   // 0x00000001414321D0
void* sub_0000000141435360(void*);   // 0x0000000141435360
bool sub_0000000141435570(Object_141435570*);   // 0x0000000141435570

// 0x00000001414323C0
void sub_00000001414323C0(Object_1414323C0* pArg1, unsigned char nArg2)
{
    if (!sub_0000000141435570((Object_141435570*)(&pArg1->n38)))
    {
        sub_00000001414321D0(pArg1, sub_0000000141435360(&pArg1->n38), nArg2);
    }
}
