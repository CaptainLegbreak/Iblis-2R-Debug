// The code of 0x00000001404296C0 with other addresses and constants; the names are placeholders.
struct Object_140394CC0;
struct Object_140394CC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x0000000140394CC0
void sub_0000000140394CC0(Object_140394CC0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 55);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
