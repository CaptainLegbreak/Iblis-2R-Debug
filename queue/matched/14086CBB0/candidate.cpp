// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14086CBB0;
struct Object_14086CBB0_1;
struct Object_14086CBB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14086CBB0_1
{
    int _unk0x00[87];
};

void sub_000000014086A820(void*, void*, unsigned char);   // 0x000000014086A820
void sub_000000014086CAF0(void*);   // 0x000000014086CAF0

// 0x000000014086CBB0
void sub_000000014086CBB0(Object_14086CBB0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014086A820(pArg1->p00, (Object_14086CBB0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014086CAF0(pArg1);
}
