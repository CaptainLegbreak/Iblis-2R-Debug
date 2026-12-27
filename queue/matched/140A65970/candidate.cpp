// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A66650;
struct UNIT;
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;          // 0x00
    unsigned int dwPrecisionY;          // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x20];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
};

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140A66650(Object_140A66650*, void*, void*);   // 0x0000000140A66650
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A65970
void D2Common_10235_PATH_UpdateRiderPath(void* pArg1, void* pArg2)
{
    pArg1 || (_wassert(L"hRiderUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x653), 0);
    pArg2 || (_wassert(L"hHorseUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 0x654), 0);
    D2DynamicPathStrc* pLocal1 = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg1);
    D2DynamicPathStrc* pLocal2 = (D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg2);
    int nLocal4;
    if ((unsigned short)(pLocal1->dwPrecisionX >> 16) == (unsigned short)(pLocal2->dwPrecisionX >> 16) && (unsigned short)(pLocal1->dwPrecisionY >> 16) == (unsigned short)(pLocal2->dwPrecisionY >> 16))
    {
        int nLocal3 = pLocal1->n48 & 0xFFFFFFF7;
        pLocal1->n48 = nLocal3;
        nLocal4 = nLocal3;
    }
    else
    {
        int nLocal5 = pLocal1->n48 | 8;
        pLocal1->n48 = nLocal5;
        nLocal4 = nLocal5;
    }
    if (pLocal1->p20 != pLocal2->p20)
    {
        pLocal1->n48 |= 1;
    }
    sub_0000000140A66650((Object_140A66650*)pLocal1, (void*)(*(long long*)((char*)pLocal2 + 0)), pLocal2->p20);
}
