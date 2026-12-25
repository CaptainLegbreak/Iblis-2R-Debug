// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416103A0;
struct Object_1416103A0_1;
struct Object_1416103A0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1416103A0_1
{
    void* _unk0x00[128];
};

void sub_000000014160CE70(void*, void*, unsigned char);   // 0x000000014160CE70
void sub_00000001416102F0(void*);   // 0x00000001416102F0

// 0x00000001416103A0
void sub_00000001416103A0(Object_1416103A0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014160CE70(pArg1->p00, (Object_1416103A0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001416102F0(pArg1);
}
