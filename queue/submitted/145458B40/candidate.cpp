// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145458B40;
struct Object_145458B40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int an30[1];                            // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
};

void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0

// 0x0000000145458B40
void sub_0000000145458B40(Object_145458B40* pArg1, Object_145458B40* other)
{
    if (other != pArg1)
    {
        sub_0000000143BCCCF0(&pArg1->n38, &other->n38);
        sub_0000000140867AD0(&pArg1->n40, &other->n40);
        sub_0000000140867AD0(&pArg1->n44, &other->n44);
        sub_0000000140867AD0(&pArg1->n48, &other->n48);
        sub_0000000140867AD0(&pArg1->an30[0], &other->an30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &other->n08);
        sub_00000001404421C0(&pArg1->n34, &other->n34);
    }
}
