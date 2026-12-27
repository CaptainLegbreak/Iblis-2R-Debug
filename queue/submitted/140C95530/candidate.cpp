// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C95530;
struct D2EventTimerStrc;
struct Object_140C95530_2;
struct Object_140C95530
{
    void* p00;                          // 0x00
};
struct D2EventTimerStrc
{
    char _unk0x00[0x28];
    void* pNextFreeEventTimer;          // 0x28
    void* pPreviousQueuedTimer;         // 0x30
};
struct Object_140C95530_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};


// 0x0000000140C95530
void sub_0000000140C95530(D2EventTimerStrc* pArg1, Object_140C95530* pArg2)
{
    Object_140C95530_2* pLocal1 = (Object_140C95530_2*)pArg2->p00;
    pArg1->pNextFreeEventTimer = pLocal1;
    pArg1->pPreviousQueuedTimer = 0;
    if (pLocal1)
    {
        pLocal1->p30 = pArg1;
    }
    pArg2->p00 = pArg1;
}
