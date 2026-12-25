// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140420190;
struct Object_140420190_1;
struct Object_140420190
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140420190_1
{
    void* _unk0x00[2];
};

void sub_000000014041AA70(void*, void*, unsigned char);   // 0x000000014041AA70

// 0x0000000140420190
void sub_0000000140420190(Object_140420190* pArg1)
{
    unsigned char nLocal1;
    sub_000000014041AA70(pArg1->p00, (Object_140420190_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
