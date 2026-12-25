// The code of 0x0000000140951900 with other addresses and constants; the names are placeholders.
struct Object_140951740;
struct Object_140951740_1;
struct Object_140951740
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140951740_1
{
    void* _unk0x00[36];
};

void sub_000000014093F0F0(void*, void*, unsigned char);   // 0x000000014093F0F0
void sub_000000014094FBF0(void*);   // 0x000000014094FBF0

// 0x0000000140951740
void sub_0000000140951740(Object_140951740* pArg1)
{
    unsigned char nLocal1;
    sub_000000014093F0F0(pArg1->p00, (Object_140951740_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014094FBF0(pArg1);
}
