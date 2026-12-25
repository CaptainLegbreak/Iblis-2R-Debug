// The code of 0x00000001413CB700 with other addresses and constants; the names are placeholders.
struct Object_1405DCB10;
struct Object_1405DCB10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};


// 0x00000001405DCB10
void sub_00000001405DCB10(Object_1405DCB10* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 0xBB8);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}
