// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140509EB0;
struct Object_140509EB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};

void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void sub_0000000140502310(void*, void*, unsigned char);   // 0x0000000140502310
void* sub_0000000140502AD0(void*);   // 0x0000000140502AD0

// 0x0000000140509EB0
void PushBack_140509EB0(Object_140509EB0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)sub_0000000140502AD0(pArg2) - (char*)pArg1->p00);
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001403990B0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal2 = (char*)pArg1->p00 + pArg1->n08;
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140502310(pLocal2, (char*)pArg1->p00 + nLocal1, nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140502310(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}
