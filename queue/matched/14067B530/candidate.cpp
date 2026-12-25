// The code of 0x0000000141387EA0 with other addresses and constants; the names are placeholders.
struct Object_14067B530;
struct Object_14067B530_1;
struct Object_14067B530
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14067B530_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000140681370(void*, void*);   // 0x0000000140681370

// 0x000000014067B530
long long sub_000000014067B530(Object_14067B530* pArg1, Object_14067B530_1* pArg2)
{
    sub_0000000140681370(pArg1, pArg2);
    return (long long)((char*)pArg1->p10 - (char*)pArg2->p10) >> 2;
}
