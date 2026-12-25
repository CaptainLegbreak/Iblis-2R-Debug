// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C52FC0;
struct Object_140C52FC0_1;
struct Object_140C52FC0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned int n60;                   // 0x60
};
struct Object_140C52FC0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140C50EB0(void*, void*);   // 0x0000000140C50EB0
void sub_0000000140C53940(void*);   // 0x0000000140C53940

// 0x0000000140C52FC0
void sub_0000000140C52FC0(Object_140C52FC0* pArg1, void* pArg2)
{
    if (pArg1->n60 == 8)
    {
        sub_0000000140C53940(pArg1);
    }
    void* pLocal1 = &pArg1->n20;
    ((Object_140C52FC0_1*)sub_0000000140C50EB0(pLocal1, (void*)(unsigned long long)pArg1->n60))->p00 = pArg2;
    ++pArg1->n60;
}
