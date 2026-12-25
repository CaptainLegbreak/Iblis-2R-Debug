// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC7240;
struct Object_143EC7240_1;
struct VideoReader;
struct sub_00000001419A91C0_Object;
struct Object_143EC7240_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143EC7240
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct VideoReader
{
    void FlipBuffers(unsigned char);   // 0x0000000143EC6F10
    char _unk0x00[0x8];
    sub_00000001419A91C0_Object* p08;       // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_143EC7240_1 t18;                 // 0x18
    Object_143EC7240 t28;                   // 0x28
};

void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
int sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here

// 0x0000000143EC7240
unsigned char sub_0000000143EC7240(VideoReader* pArg1, void* pArg2)
{
    pArg1->p08 = (sub_00000001419A91C0_Object*)FOpenFile(pArg2, 1);
    if (!pArg1->p08)
        return 0;
    pArg1->n10 = sub_00000001419A91C0(pArg1->p08);
    Object_143EC7240 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    pArg1->t28 = tLocal1;
    Object_143EC7240_1 tLocal2;
    tLocal2.p00 = nullptr;
    tLocal2.n08 = 0;
    tLocal2.n0C = 0;
    pArg1->t18 = tLocal2;
    pArg1->FlipBuffers(1);
    pArg1->FlipBuffers(0);
    return 1;
}
