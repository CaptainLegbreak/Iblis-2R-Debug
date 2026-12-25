// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14047F200;
struct Object_14047F200
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

void sub_0000000140471CC0(void**, void**, unsigned char);   // 0x0000000140471CC0
void* sub_0000000140472320(void*);   // 0x0000000140472320
void sub_0000000140480C00(void*, void*);   // 0x0000000140480C00

// 0x000000014047F200
void sub_000000014047F200(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (void**)sub_0000000140472320(pArg2) - ((Object_14047F200*)pArg1)->p00;
    if (((Object_14047F200*)pArg1)->n08 == (((Object_14047F200*)pArg1)->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140480C00(pArg1, (void*)((((Object_14047F200*)pArg1)->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &((Object_14047F200*)pArg1)->p00[((Object_14047F200*)pArg1)->n08];
    if (nLocal1 < ((Object_14047F200*)pArg1)->n08)
    {
        unsigned char nLocal3;
        sub_0000000140471CC0((void**)pLocal2, &((Object_14047F200*)pArg1)->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140471CC0((void**)pLocal2, (void**)pArg2, nLocal4);
    }
    ++((Object_14047F200*)pArg1)->n08;
}
