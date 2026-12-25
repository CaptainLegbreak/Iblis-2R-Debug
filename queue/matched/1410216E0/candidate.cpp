// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410216E0;
struct Object_1410216E0_1;
struct Object_1410216E0_2;
struct Object_1410216E0_1
{
    void* _unk0x00[2];
};
struct Object_1410216E0
{
    char _unk0x00[0xC];
};
struct Object_1410216E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_1410216E0 t10;                   // 0x10
};

void* sub_0000000141420670(void*, void*, void*, unsigned char);   // 0x0000000141420670

// 0x00000001410216E0
void sub_00000001410216E0(void* pArg1, Object_1410216E0_2* pArg2)
{
    Object_1410216E0 tLocal1;
    Object_1410216E0_1 tLocal2;
    tLocal1 = *(Object_1410216E0*)sub_0000000141420670(&tLocal2, pArg2->p08, nullptr, 0);
    pArg2->t10 = tLocal1;
}
