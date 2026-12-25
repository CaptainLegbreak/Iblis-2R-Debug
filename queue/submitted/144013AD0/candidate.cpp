// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144013AD0;
struct Object_144013AD0_1;
struct Object_144013AD0_1
{
    long long _unk0x00[9];
};
struct Object_144013AD0
{
    char _unk0x00[0x188];
    Object_144013AD0_1 a188[3];
    unsigned char n260;                 // 0x260
};

bool sub_00000001440144A0(void*);   // 0x00000001440144A0

// 0x0000000144013AD0
unsigned char sub_0000000144013AD0(Object_144013AD0* pArg1)
{
    if (pArg1->n260)
    {
        if (sub_00000001440144A0(&pArg1->a188[2]))
        {
            return 1;
        }
        else
        {
            return 2;
        }
    }
    else
    {
        return 3;
    }
}
