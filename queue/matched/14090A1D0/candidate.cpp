// The code of 0x0000000140574F40 with other addresses and constants; the names are placeholders.
struct Object_14090A1D0;
struct Object_14090A1D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x000000014090A1D0
void sub_000000014090A1D0(Object_14090A1D0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 20);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
