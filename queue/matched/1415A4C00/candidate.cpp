// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A4C00;
struct Object_1415A4C00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_000000014159EB50(void*, void*, void*, void*, void*);   // 0x000000014159EB50

// 0x00000001415A4C00
void* sub_00000001415A4C00(Object_1415A4C00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return sub_000000014159EB50(pArg1->p00, pArg1->p08, pArg2, pArg3, pArg4);
}
