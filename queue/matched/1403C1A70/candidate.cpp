// The code of 0x00000001404296C0 with other addresses and constants; the names are placeholders.
struct Object_1403C1A70;
struct Object_1403C1A70
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x00000001403C1A70
void sub_00000001403C1A70(Object_1403C1A70* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 64);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
