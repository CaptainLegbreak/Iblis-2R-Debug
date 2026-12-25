// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2FA0;
struct Object_1419B2FA0_1;
struct Object_1419B2FA0_1
{
    void* _unk0x00[2];
};
struct Object_1419B2FA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40
void sub_0000000140883C50(void*, void*);   // 0x0000000140883C50
void* sub_00000001419AA5B0(void*, void*);   // 0x00000001419AA5B0
void* sub_00000001419B3AB0(void*);   // 0x00000001419B3AB0
void* sub_00000001419BED00(void*);   // 0x00000001419BED00

// 0x00000001419B2FA0
void* sub_00000001419B2FA0(Object_1419B2FA0* pArg1)
{
    sub_0000000140590D40(pArg1);
    sub_00000001419B3AB0(&pArg1->n08);
    pArg1->p28 = nullptr;
    Object_1419B2FA0_1 tLocal1;
    sub_0000000140883C50(pArg1, sub_00000001419AA5B0(&tLocal1, sub_00000001419BED00(pArg1)));
    return pArg1;
}
