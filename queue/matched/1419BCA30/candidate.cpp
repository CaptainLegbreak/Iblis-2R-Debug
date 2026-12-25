// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BCA30;
struct Object_1419BCA30_1;
struct Object_1419BCA30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};
struct Object_1419BCA30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};

void* sub_00000001419B57F0(void*, void*);   // 0x00000001419B57F0

// 0x00000001419BCA30
void sub_00000001419BCA30(Object_1419BCA30* pArg1, Object_1419BCA30_1* pArg2, unsigned char nArg3)
{
    sub_00000001419B57F0(&pArg1->n08, &pArg2->n08);
    pArg1->p28 = pArg2->p28;
}
