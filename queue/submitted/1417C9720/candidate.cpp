// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417C9720;
struct Object_1417C9720_1;
struct Object_1417C9720
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1417C9720_1
{
    void* _unk0x00[23];
};

void sub_00000001411083D0(void*, void*);   // 0x00000001411083D0
void sub_00000001417C6360(void*, void*, void*, unsigned char);   // 0x00000001417C6360
void sub_00000001417CCC00(void*);   // 0x00000001417CCC00

// 0x00000001417C9720
void* sub_00000001417C9720(void* pArg1, Object_1417C9720* pArg2)
{
    sub_00000001411083D0(pArg1, pArg2);
    sub_00000001417CCC00(pArg1);
    unsigned char nLocal1;
    sub_00000001417C6360(pArg1, pArg2->p00, (Object_1417C9720_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
