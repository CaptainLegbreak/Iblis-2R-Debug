// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ItemsTxt;
struct UNIT;
struct Object_140C6BFE0;
struct Object_140C6BFE0
{
    char _unk0x00[0x1BD];
    E8 n1BD;                            // 0x1BD
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140C6BFE0
bool sub_0000000140C6BFE0(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0xDF8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140C6BFE0* pLocal3 = (Object_140C6BFE0*)DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
    return pLocal3->n1BD != E8() ? true : false;
}
