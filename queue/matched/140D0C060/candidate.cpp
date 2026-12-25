// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D0C060;
struct Object_140D0C060_1;
struct Object_140D0C060
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140D0C060_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140D0C010(void*, void*);   // 0x0000000140D0C010

// 0x0000000140D0C060
void* sub_0000000140D0C060(Object_140D0C060* pArg1, Object_140D0C060_1* pArg2)
{
    pArg1->p10 = pArg2->p10;
    sub_0000000140D0C010(pArg1, pArg2);
    return pArg1;
}
