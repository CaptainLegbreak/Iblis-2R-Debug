// iblis: std:c++17
// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A48BD0;
struct Object_145A48BD0_1;
struct Object_145A48BD0_2;
struct Object_145A48BD0_3;
struct Object_145A48BD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145A48BD0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char n19;                           // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                  // 0x20
};
struct Object_145A48BD0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_145A48BD0_3
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};

void* sub_0000000145A48D30(void*, void*, unsigned char, unsigned char);   // 0x0000000145A48D30
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170

void* sub_0000000145A4F1D0(void*);   // 0x0000000145A4F1D0
void sub_0000000145A4A040(void*, void*, void*);   // 0x0000000145A4A040

// 0x0000000145A48BD0
void* sub_0000000145A48BD0(void* pArg1, Object_145A48BD0_1* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_145A48BD0* pLocal1 = (Object_145A48BD0*)sub_0000000145A4F170(pArg1);
    Object_145A48BD0_3* pLocal2 = (Object_145A48BD0_3*)pLocal1->p08;
    if (!pArg2->n19)
    {
        unsigned char nLocal4;
        Object_145A48BD0_2* pLocal3 = (Object_145A48BD0_2*)sub_0000000145A48D30(pArg1, &pArg2->n20, nArg4, nLocal4);
        pLocal3->p08 = pArg3;
        pLocal3->n18 = pArg2->n18;
        if (pLocal2->n19)
        {
            pLocal2 = (Object_145A48BD0_3*)pLocal3;
        }
        try
        {
            pLocal3->p00 = sub_0000000145A48BD0(pArg1, (Object_145A48BD0_1*)pArg2->p00, pLocal3, nArg4);
            pLocal3->p10 = sub_0000000145A48BD0(pArg1, (Object_145A48BD0_1*)pArg2->p10, pLocal3, nArg4);
        }
        catch (...)
        {
            sub_0000000145A4A040(pLocal1, sub_0000000145A4F1D0(pArg1), pLocal2);
            throw;
        }
    }
    else
    {
    }
    return pLocal2;
}
