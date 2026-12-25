// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2F00;
struct Object_1419B2F00_1;
struct Object_1419B2F00_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};
struct Object_1419B2F00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};

void* sub_0000000140590D40(void*);   // 0x0000000140590D40
void sub_0000000140883C50(void*, void*);   // 0x0000000140883C50
void* sub_00000001419AA5B0(void*, void*);   // 0x00000001419AA5B0
void* sub_00000001419B38F0(void*, void*);   // 0x00000001419B38F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419BED00(void*);   // 0x00000001419BED00

// 0x00000001419B2F00
void* sub_00000001419B2F00(Object_1419B2F00* pArg1, Object_1419B2F00_1* pArg2)
{
    sub_0000000140590D40(pArg1);
    void* pLocal1 = &pArg1->n08;
    sub_00000001419B38F0(pLocal1, &pArg2->n08);
    pArg1->p28 = pArg2->p28;
    int nLocal2;
    sub_0000000140883C50(pArg1, sub_00000001419AA5B0(&nLocal2, sub_00000001419BED00(pArg1)));
    return pArg1;
}
