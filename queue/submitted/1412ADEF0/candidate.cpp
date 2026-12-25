// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412ADEF0;
struct Object_1412ADEF0_1;
struct Object_1412ADEF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1412ADEF0_1
{
    void* _unk0x00[26];
};

void sub_00000001410643F0(void*, void*);   // 0x00000001410643F0
void sub_0000000141075530(void*);   // 0x0000000141075530
void sub_00000001411D8F30(void*, void*, void*, unsigned char);   // 0x00000001411D8F30

// 0x00000001412ADEF0
void* sub_00000001412ADEF0(void* pArg1, Object_1412ADEF0* pArg2)
{
    sub_00000001410643F0(pArg1, pArg2);
    sub_0000000141075530(pArg1);
    unsigned char nLocal1;
    sub_00000001411D8F30(pArg1, pArg2->p00, (Object_1412ADEF0_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
