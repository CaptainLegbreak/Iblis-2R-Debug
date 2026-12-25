// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409519C0;
struct Object_1409519C0_1;
struct Object_1409519C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409519C0_1
{
    void* _unk0x00[30];
};

void sub_000000014093F1D0(void*, void*, unsigned char);   // 0x000000014093F1D0
void sub_000000014094FE90(void*);   // 0x000000014094FE90

// 0x00000001409519C0
void sub_00000001409519C0(Object_1409519C0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F1D0(pArg1->p00, (Object_1409519C0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FE90(pArg1);
}
