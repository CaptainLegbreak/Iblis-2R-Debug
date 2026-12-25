// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void sub_0000000140C788E0(D2ClientStrc*, void*);   // 0x0000000140C788E0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140BB0FE0
int sub_0000000140BB0FE0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 84;
    unsigned char nLocal2;
    if ((char)((unsigned char*)pArg3)[0] == 49)
    {
        nLocal2 = 1;
        sub_0000000140C788E0(UnitGetClient((UNIT*)pArg2), &nLocal1);
        return 1;
    }
    else
    {
        nLocal2 = 0;
        sub_0000000140C788E0(UnitGetClient((UNIT*)pArg2), &nLocal1);
        return 1;
    }
    return 0;
}
