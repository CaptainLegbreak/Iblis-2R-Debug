// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AC7B70;
struct Object_140AC7B70_1;
struct Object_140AC7B70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AC7B70_1
{
    int _unk0x00[193];
};

void sub_0000000140AB1980(void*, void*, unsigned char);   // 0x0000000140AB1980
void sub_0000000140AB3860(void*, void*, void*, unsigned char);   // 0x0000000140AB3860
void sub_0000000140AC4EC0(void*);   // 0x0000000140AC4EC0

// 0x0000000140AC7B70
void sub_0000000140AC7B70(Object_140AC7B70* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140AB3860(pArg1->p00, (Object_140AC7B70_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140AB1980(pArg1->p00, (Object_140AC7B70_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140AC4EC0(pArg1);
}
