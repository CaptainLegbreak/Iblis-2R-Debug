// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C51700;
struct Object_140C51700
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

void* sub_0000000140C44550(void*, UNIT*, int, UNIT*, long long*);   // 0x0000000140C44550

// 0x0000000140C51700
void* sub_0000000140C51700(Object_140C51700* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140C44550(pArg1->p00, (UNIT*)pArg1->p08, pArg1->n10, (UNIT*)pArg2, (long long*)pArg3);
}
