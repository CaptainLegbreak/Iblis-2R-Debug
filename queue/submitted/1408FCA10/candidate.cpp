// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408FCA10;
struct Object_1408FCA10_1;
struct Object_1408FCA10
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1408FCA10_1
{
    void* _unk0x00[40];
};

void sub_00000001408FB750(void*, void*, void*, unsigned char);   // 0x00000001408FB750
void sub_00000001408FC020(void*, void*);   // 0x00000001408FC020
void sub_00000001408FD7C0(void*);   // 0x00000001408FD7C0

// 0x00000001408FCA10
void* sub_00000001408FCA10(void* pArg1, Object_1408FCA10* pArg2)
{
    sub_00000001408FC020(pArg1, pArg2);
    sub_00000001408FD7C0(pArg1);
    unsigned char nLocal1;
    sub_00000001408FB750(pArg1, pArg2->p00, (Object_1408FCA10_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}
