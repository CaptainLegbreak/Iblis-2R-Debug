// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406B0700;
struct Object_1406B0700_1;
struct Object_1406B0700
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406B0700_1
{
    char _unk0x00[0x19];
};

void sub_00000001406ACAA0(void*, void*, unsigned char);   // 0x00000001406ACAA0
void sub_00000001406B0480(void*);   // 0x00000001406B0480

// 0x00000001406B0700
void sub_00000001406B0700(Object_1406B0700* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406ACAA0(pArg1->p00, (Object_1406B0700_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406B0480(pArg1);
}
