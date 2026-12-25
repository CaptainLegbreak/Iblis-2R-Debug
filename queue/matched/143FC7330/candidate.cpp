// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FC7330;
struct Object_143FC7330_1;
struct Object_143FC7330
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143FC7330_1
{
    long long _unk0x00[41];
};

void sub_0000000143FC5650(void*, void*, unsigned char);   // 0x0000000143FC5650
void sub_0000000143FC72D0(void*);   // 0x0000000143FC72D0

// 0x0000000143FC7330
void sub_0000000143FC7330(Object_143FC7330* pArg1)
{
    unsigned char nLocal1;
    sub_0000000143FC5650(pArg1->p00, (Object_143FC7330_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000143FC72D0(pArg1);
}
