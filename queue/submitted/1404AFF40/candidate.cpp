// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_1404AFF40;
struct Object_1404AFF40_1;
struct Object_1404AFF40
{
    void* p00;                          // 0x00
};
struct Object_1404AFF40_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

D2ClientStrc* UNITSND_GetUnitHintList(UNIT*);   // 0x00000001404B3660
void sub_0000000140601B50(void*, void*, int);   // 0x0000000140601B50

// 0x00000001404AFF40
void sub_00000001404AFF40(void* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    Object_1404AFF40_1* pLocal2 = (Object_1404AFF40_1*)((Object_1404AFF40*)UNITSND_GetUnitHintList((UNIT*)pArg1))->p00;
    for (; pLocal2; pLocal2 = (Object_1404AFF40_1*)pLocal1)
    {
        pLocal1 = pLocal2->p08;
        void* pLocal3 = pLocal2->p00;
        sub_0000000140601B50(pLocal3, pArg1, nArg2);
    }
}
