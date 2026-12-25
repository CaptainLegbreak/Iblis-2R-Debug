// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409510F0;
struct Object_1409510F0_1;
struct Object_1409510F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409510F0_1
{
    int _unk0x00[99];
};

void sub_000000014093EE70(void*, void*, unsigned char);   // 0x000000014093EE70
void sub_000000014094F530(void*);   // 0x000000014094F530

// 0x00000001409510F0
void sub_00000001409510F0(Object_1409510F0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093EE70(pArg1->p00, (Object_1409510F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094F530(pArg1);
}
