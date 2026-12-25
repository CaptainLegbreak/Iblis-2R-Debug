// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143775D90;
struct Object_143775D90_1;
struct Object_143775D90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
};
struct Object_143775D90
{
    void* _unk0x00[2];
};

void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_00000001403AC760(void*, void*);   // 0x00000001403AC760

// 0x0000000143775D90
void sub_0000000143775D90(Object_143775D90_1* pArg1)
{
    Object_143775D90 tLocal1;
    sub_00000001403AAC50(&tLocal1, &pArg1->n00);
    while (pArg1->n18 & 0x80000000)
    {
        void* pLocal2 = &pArg1->n08;
        sub_00000001403AC760(pLocal2, &tLocal1);
    }
    pArg1->n18 |= 0x80000000;
    while (pArg1->n18 & 0x7FFFFFFF)
    {
        void* pLocal3 = &pArg1->n10;
        sub_00000001403AC760(pLocal3, &tLocal1);
    }
    sub_00000001403AAEF0(&tLocal1);
}
