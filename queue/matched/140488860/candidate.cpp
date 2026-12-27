// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140488860;
struct Object_140488860
{
    void* p00;                          // 0x00
};

void EnumType_0000000140122310(void*, void*, void*, void*);   // 0x00000001415A6DF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0

extern void* g_0000000145BF21B8[];   // 0x0000000145BF21B8
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140488860
void* sub_0000000149D56C18_Static(Object_140488860* pArg1, void* pArg2)
{
    EnumType_0000000140122310(pArg1, (void*)"ProgressionVideoHelperWidget", sub_00000001415A73B0((void*)"Widget"), pArg2);
    pArg1->p00 = g_0000000145BF21B8;
    return pArg1;
}
