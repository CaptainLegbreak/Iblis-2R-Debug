// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA2620;
struct Object_140BA2620
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140BA26B0(void*, void*, void*);   // 0x0000000140BA26B0

// 0x0000000140BA2620
void* sub_0000000140BA2620(Object_140BA2620* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140BA26B0(pArg1, pArg3, pArg4);
    pArg1->p10 = pArg2;
    return pArg1;
}
