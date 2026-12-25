// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143476620;
struct Object_143476620
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    char n50;                           // 0x50
};

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void sub_00000001433D9110(void*);   // 0x00000001433D9110
bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here

// 0x0000000143476620
void* sub_0000000143476620(Object_143476620* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    if (pArg1->n50 && (pLocal1 = &pArg1->n10, (char)Impl_1401417F0(pLocal1, pArg2)))
    {
        sub_00000001433D8D80(pArg4, &pArg1->n10);
    }
    else
    {
        sub_00000001433D9110(pArg4);
    }
    return pArg4;
}
