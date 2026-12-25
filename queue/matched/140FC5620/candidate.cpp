// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FC6630;
struct Object_140FC5620;
struct Object_140FC5620
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

bool sub_0000000140FC6630(Object_140FC6630*, void*);   // 0x0000000140FC6630
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140FC5620
void sub_0000000140FC5620(Object_140FC5620* pArg1, void* pArg2)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (!sub_0000000140FC6630((Object_140FC6630*)pLocal1, pArg2))
    {
        return;
    }
    if (pArg1->p20 || pArg1->p28)
    {
        return;
    }
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    pArg1->p20 = pLocal2;
}
