// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1455970D0;
struct Object_1455970D0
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
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    char _unk0x72[0x2];
    unsigned char n74;                      // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0
void sub_00000001455A75A0(void*, void*);   // 0x00000001455A75A0

// 0x00000001455970D0
void sub_00000001455970D0(Object_1455970D0* pArg1, Object_1455970D0* other)
{
    if (other != pArg1)
    {
        sub_00000001403390D0(&pArg1->n38, &other->n38);
        sub_0000000143BCCCF0(&pArg1->n40, &other->n40);
        sub_00000001403390D0(&pArg1->n48, &other->n48);
        void* pLocal1 = &pArg1->n50;
        sub_00000001455A75A0(pLocal1, &other->n50);
        sub_0000000140638A30(&pArg1->n70, &other->n70);
        sub_0000000143BCCCF0(&pArg1->n68, &other->n68);
        sub_0000000140867AD0(&pArg1->n74, &other->n74);
        sub_0000000140638A30(&pArg1->n71, &other->n71);
        sub_0000000140867AD0(&pArg1->n80, &other->n80);
        sub_0000000143BCCCF0(&pArg1->n78, &other->n78);
        sub_0000000140867AD0(&pArg1->an30[0], &other->an30[0]);
        void* pLocal2 = &pArg1->n08;
        sub_00000001403B8020(pLocal2, &other->n08);
        sub_00000001404421C0(&pArg1->n34, &other->n34);
    }
}
