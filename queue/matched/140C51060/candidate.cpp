// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C51060;
struct Object_140C51060_1;
struct Object_140C51060
{
    void* p00;                          // 0x00
};
struct Object_140C51060_1
{
    void* p00;                          // 0x00
};

void* begin(void*);   // 0x000000014048D3C0
void* end(void*);   // 0x000000014048D490
void* sub_0000000140C4F970(void*, void*, void*);   // 0x0000000140C4F970
void sub_0000000140C54420(void*, void*, void*);   // 0x0000000140C54420

// 0x0000000140C51060
bool sub_0000000140C51060(Object_140C51060* pArg1, void* pArg2)
{
    void* pLocal1 = end(pArg1->p00);
    void* pLocal2 = begin(pArg1->p00);
    Object_140C51060_1* pLocal3 = (Object_140C51060_1*)sub_0000000140C4F970(pLocal2, pLocal1, &pArg2);
    if (pLocal3 == end(pArg1->p00) || pLocal3->p00 != pArg2)
    {
        void* pLocal4 = pArg1->p00;
        sub_0000000140C54420(pLocal4, pLocal3, &pArg2);
    }
    return true;
}
