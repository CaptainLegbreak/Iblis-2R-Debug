// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140676620;
struct Object_140676620_1;
struct Object_140676620
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140676620_1
{
    void* _unk0x00[8];
};

void sub_000000014066D720(void*, void*, void*, unsigned char);   // 0x000000014066D720
void sub_0000000140674210(void*, void*);   // 0x0000000140674210
void sub_00000001406850D0(void*);   // 0x00000001406850D0

// 0x0000000140676620
void* sub_0000000140676620(void* pArg1, Object_140676620* pArg2)
{
    sub_0000000140674210(pArg1, pArg2);
    sub_00000001406850D0(pArg1);
    unsigned char nLocal1;
    sub_000000014066D720(pArg1, pArg2->p00, (Object_140676620_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
