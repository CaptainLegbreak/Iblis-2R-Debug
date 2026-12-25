// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_140951690;
struct Object_140951690_1;
struct Object_140951690
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951690_1
{
    int _unk0x00[0x4B];
};

void sub_000000014093F0B0(void*, void*, unsigned char);   // 0x000000014093F0B0
void sub_000000014094FB30(void*);   // 0x000000014094FB30

// 0x0000000140951690
void sub_0000000140951690(Object_140951690* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F0B0(pArg1->p00, (Object_140951690_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FB30(pArg1);
}
