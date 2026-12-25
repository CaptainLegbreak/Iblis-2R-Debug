// The code of 0x00000001409561F0 with other addresses and constants; the names are placeholders.
struct Object_140956150;
struct Object_140956150_1;
struct Object_140956150
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140956150_1
{
    int _unk0x00[0x4B];
};

void sub_000000014093F0B0(void*, void*, unsigned char);   // 0x000000014093F0B0
void sub_0000000140940760(void*, void*, void*, unsigned char);   // 0x0000000140940760
void sub_000000014094FB30(void*);   // 0x000000014094FB30

// 0x0000000140956150
void sub_0000000140956150(Object_140956150* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140940760(pArg1->p00, (Object_140956150_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F0B0(pArg1->p00, (Object_140956150_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FB30(pArg1);
}
