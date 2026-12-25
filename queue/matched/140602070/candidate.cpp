// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140602070;
struct Object_140605600;
struct Object_140602070
{
    char _unk0x00[0x97];
    unsigned char n97;                      // 0x97
    unsigned char n98;                      // 0x98
};
#pragma pack(push, 1)
struct Object_140605600
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x42];
    int n4A;                                // 0x4A
    char _unk0x4E[0x10];
    int n5E;                                // 0x5E
    char _unk0x62[0x4];
    unsigned int n66;                       // 0x66
};
#pragma pack(pop)

int sub_0000000140421570();   // 0x0000000140421570
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
int sub_00000001406021F0(void*);   // 0x00000001406021F0
void sub_0000000140605590(void*, int, int, int);   // 0x0000000140605590
int sub_0000000140605600(Object_140605600*);   // 0x0000000140605600
void* sub_0000000140605860(void*);   // 0x0000000140605860
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140602070
void sub_0000000140602070(void* pArg1, int nArg2, int nArg3, unsigned int nArg4)
{
    Object_140605600* pLocal1 = (Object_140605600*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    if (sub_00000001406021F0(pArg1))
        return;
    Object_140602070* pLocal2 = (Object_140602070*)sub_0000000140421DC0(pLocal1->n04, nullptr, 0);
    if (nArg2 == 255 && pLocal2->n97 > nArg4)
        nArg4 = pLocal2->n97;
    if (nArg2 == 0 && pLocal2->n98 > nArg4)
        nArg4 = pLocal2->n98;
    if (sub_0000000140605600(pLocal1))
    {
        if (nArg2 == pLocal1->n5E && sub_0000000140421570() + nArg3 + nArg4 >= pLocal1->n66)
            return;
        if (pLocal1->n5E == 0 && nArg2 != 0)
            return;
    }
    if (nArg2 == 0)
        pLocal1->n4A = 1;
    if (nArg4 == 0)
    {
        (void)(nArg3 == 0 || (_wassert((wchar_t const*)L"!dwFadeBeginDelay", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 1022), 0));
        sub_0000000140601CB0(pArg1, nArg2);
        return;
    }
    sub_0000000140605590(pLocal1, nArg2, sub_0000000140421570() + nArg3, nArg4);
}
