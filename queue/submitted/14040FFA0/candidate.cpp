// The code of 0x00000001404296C0 with other addresses and constants; the names are placeholders.
struct Object_14040FFA0;
struct Object_14040FFA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x000000014040FFA0
void sub_000000014040FFA0(Object_14040FFA0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 21);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
