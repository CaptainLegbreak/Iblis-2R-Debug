// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FAFF30;
struct Object_140FAFF30_1;
struct Object_140FAFF30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140FAFF30_1
{
    void* _unk0x00[15];
};

void sub_0000000140F86D90(void*);   // 0x0000000140F86D90
void sub_0000000140FAED10(void*, void*, void*, unsigned char);   // 0x0000000140FAED10
void sub_0000000140FB0250(void*, void*);   // 0x0000000140FB0250

// 0x0000000140FAFF30
void* sub_0000000140FAFF30(void* pArg1, Object_140FAFF30* pArg2)
{
    sub_0000000140FB0250(pArg1, pArg2);
    sub_0000000140F86D90(pArg1);
    unsigned char nLocal1;
    sub_0000000140FAED10(pArg1, pArg2->p00, (Object_140FAFF30_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
