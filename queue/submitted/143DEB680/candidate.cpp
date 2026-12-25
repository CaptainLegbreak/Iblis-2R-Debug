// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DEB680;
struct Object_143DEB680_1;
struct Object_143DEB680_2;
struct Object_143DEB680_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DEB680_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DEB680
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    int n60;                                // 0x60
};

void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230

// 0x0000000143DEB680
void sub_0000000143DEB680(Object_143DEB680* pArg1, void* pArg2, void* pArg3)
{
    ((Object_143DEB680_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DEB680_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    pArg1->n60 = !pArg2 ? 1 : 2;
}
