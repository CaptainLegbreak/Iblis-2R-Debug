// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412AE0B0;
struct Object_1412AE0B0_1;
struct Object_1412AE0B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1412AE0B0_1
{
    void* _unk0x00[19];
};

void sub_0000000141064430(void*, void*);   // 0x0000000141064430
void sub_00000001410755A0(void*);   // 0x00000001410755A0
void sub_00000001411D9070(void*, void*, void*, unsigned char);   // 0x00000001411D9070

// 0x00000001412AE0B0
void* sub_00000001412AE0B0(void* pArg1, Object_1412AE0B0* pArg2)
{
    sub_0000000141064430(pArg1, pArg2);
    sub_00000001410755A0(pArg1);
    unsigned char nLocal1;
    sub_00000001411D9070(pArg1, pArg2->p00, (Object_1412AE0B0_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
