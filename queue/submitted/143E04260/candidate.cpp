// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E04260;
struct Object_143E04260_1;
struct Object_143E04260_1
{
    void* _unk0x00[2];
};
struct Object_143E04260
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
};

void* sub_0000000143E05360(void*, void*);   // 0x0000000143E05360
void* sub_0000000143E05B80(void*);   // 0x0000000143E05B80
void sub_0000000143E06380(void*);   // 0x0000000143E06380

// 0x0000000143E04260
void sub_0000000143E04260(Object_143E04260* pArg1, void* pArg2)
{
    pArg1->n48 = 1;
    Object_143E04260_1 tLocal1;
    sub_0000000143E05360(&pArg1->n40, sub_0000000143E05B80(&tLocal1));
    sub_0000000143E06380(&tLocal1);
    pArg1->n50 = 0;
}
