// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Inserter_140914D00;
struct Item_140914D00;
struct Object_140503360;
struct Object_140503360
{
    void* p00;                          // 0x00
};

struct Inserter_140914D00
{
    Inserter_140914D00& operator=(Item_140914D00 const&);   // 0x00000001405052C0
    void* _unk0x00[1];
};
void* sub_0000000140505610(void*);   // 0x0000000140505610
void sub_0000000140505660(void*);   // 0x0000000140505660

// 0x0000000140503360
void* sub_0000000140503360(Object_140503360* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    for (; (void*)nArg2 != pArg3; sub_0000000140505660(&pArg4), ++nArg2)
    {
        ((Inserter_140914D00*)sub_0000000140505610(&pArg4))->operator=(*(Item_140914D00 const*)nArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
