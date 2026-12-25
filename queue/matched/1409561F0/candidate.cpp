// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409561F0;
struct Object_1409561F0_1;
struct Object_1409561F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409561F0_1
{
    int _unk0x00[17];
};

void sub_000000014093F0D0(void*, void*, unsigned char);   // 0x000000014093F0D0
void sub_00000001409407E0(void*, void*, void*, unsigned char);   // 0x00000001409407E0
void sub_000000014094FB90(void*);   // 0x000000014094FB90

// 0x00000001409561F0
void sub_00000001409561F0(Object_1409561F0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409407E0(pArg1->p00, (Object_1409561F0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F0D0(pArg1->p00, (Object_1409561F0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FB90(pArg1);
}
