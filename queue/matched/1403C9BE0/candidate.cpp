struct D2Rect16Strc
{
    D2Rect16Strc(const D2Rect16Strc& tOther);   // 0x00000001403D3110

    float fA;                               // 0x00
    float fB;                               // 0x04
    float fC;                               // 0x08
    float fD;                               // 0x0C
};

void sub_00000001403CC5E0(void* pObject, const D2Rect16Strc* pValue);   // 0x00000001403CC5E0

// Hands the callee its own copy of the value.
// 0x00000001403C9BE0
void sub_00000001403C9BE0(void* pObject, const D2Rect16Strc* pValue)
{
    D2Rect16Strc tCopy = *pValue;
    sub_00000001403CC5E0(pObject, &tCopy);
}
