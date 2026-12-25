// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BB2BF0;
struct Object_140BB2BF0
{
    char _unk0x00[0x100];
};

void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
void* sub_0000000140DA1180(void*, unsigned char);   // 0x0000000140DA1180
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB2BF0
int sub_0000000140BB2BF0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal1 < 0 || nLocal1 >= 20)
    {
        Object_140BB2BF0 tLocal2;
        SStrPrintf((char*)(&tLocal2), 256, (char const*)"QuestFx should be (0-%d).", 19);
        sub_0000000140CCBAE0(pArg1, (char const*)(&tLocal2), 1);
        return 0;
    }
    sub_0000000140DA1180(pArg1, (unsigned char)nLocal1);
    return 1;
}
