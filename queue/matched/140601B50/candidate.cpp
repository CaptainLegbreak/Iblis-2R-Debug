// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140601B50;
struct Object_140605620;
struct Object_140601B50
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
#pragma pack(push, 1)
struct Object_140605620
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    void* p2C;                              // 0x2C
};
#pragma pack(pop)

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_00000001404AFE10(void*, void*);   // 0x00000001404AFE10
int sub_0000000140605620(Object_140605620*);   // 0x0000000140605620
void* sub_0000000140605860(void*);   // 0x0000000140605860
void sub_00000001406058F0(void*);   // 0x00000001406058F0
void sub_00000001415629A0(void*, void*);   // 0x00000001415629A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140601B50
void sub_0000000140601B50(void* pArg1, void* pArg2, int nArg3)
{
    (void)(pArg1 && pArg2 || (_wassert((wchar_t const*)L"hInst && hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 242), 0));
    sub_00000001404AFE10(pArg2, pArg1);
    Object_140605620* pLocal1 = (Object_140605620*)sub_0000000140605860(pArg1);
    if (pLocal1)
    {
        Object_140601B50* pLocal2 = (Object_140601B50*)sub_0000000140421DC0(pLocal1->n04, nullptr, 0);
        sub_00000001415629A0(&pLocal1->p2C, pArg2);
        int nLocal3 = pLocal2->anAF[1] & gdwBitMasks[4] && !sub_0000000140605620(pLocal1) ? 0 : 1;
        if (!pLocal1->p2C && (nArg3 != 0 || nLocal3 == 0))
            sub_00000001406058F0(pLocal1);
    }
}
