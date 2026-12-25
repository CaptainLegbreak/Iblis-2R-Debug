// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BB2CE0;
struct Object_140BB2CE0_1;
struct UNIT;
struct Object_140BB2CE0_1
{
    char _unk0x00[0x100];
};
struct Object_140BB2CE0
{
    char _unk0x00[0x100];
};

void sub_0000000140C238B0(void*, UNIT*, int);   // 0x0000000140C238B0
void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB2CE0
int sub_0000000140BB2CE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 == 0)
    {
        Object_140BB2CE0 tLocal2;
        SStrPrintf((char*)(&tLocal2), 256, (char const*)"HIREUP #XP");
        sub_0000000140CCBAE0(pArg1, (char const*)(&tLocal2), 1);
        return 0;
    }
    UNIT* pLocal3 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (!pLocal3)
    {
        Object_140BB2CE0_1 tLocal4;
        SStrPrintf((char*)(&tLocal4), 256, (char const*)"No Mercenary to give experience to");
        sub_0000000140CCBAE0(pArg1, (char const*)(&tLocal4), 1);
        return 0;
    }
    sub_0000000140C238B0(pArg1, pLocal3, nLocal1);
    return 1;
}
