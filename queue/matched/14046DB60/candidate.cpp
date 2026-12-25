// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct D2Record140D1D1F0Strc;
struct D2Record140D1D1F0Strc
{
    char _unk0x00[0x50];
};

bool sub_000000014046D9B0(void*);   // 0x000000014046D9B0
bool sub_000000014046DA10(void*);   // 0x000000014046DA10
void sub_000000014046DC70(void*, void*);   // 0x000000014046DC70
void sub_000000014046EC50(void*, void*);   // 0x000000014046EC50
void sub_0000000140477310(void*);   // 0x0000000140477310
int sub_0000000140477B00(D2Record140D1D1F0Strc*);   // 0x0000000140477B00
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0

// 0x000000014046DB60
bool sub_000000014046DB60(void* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    D2Record140D1D1F0Strc tLocal1;
    sub_000000014046DC70(&tLocal1, pArg1);
    if (!(unsigned char)sub_0000000140477B00(&tLocal1))
    {
        bool bLocal2 = false;
        sub_0000000140477310(&tLocal1);
        return bLocal2;
    }
    if (!sub_000000014046D9B0(pArg2))
    {
        bool bLocal3 = false;
        sub_0000000140477310(&tLocal1);
        return bLocal3;
    }
    if (!sub_000000014046DA10(pArg1))
    {
        bool bLocal4 = false;
        sub_0000000140477310(&tLocal1);
        return bLocal4;
    }
    sub_000000014046EC50(pArg1, sub_0000000140479AF0(pArg2));
    bool bLocal5 = true;
    sub_0000000140477310(&tLocal1);
    return bLocal5;
}
