// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434FE350;
struct Object_1434FE350_1;
struct Object_1434FE350_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1434FE350
{
    Object_1434FE350_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001434FDFA0(void*, int);   // 0x00000001434FDFA0

// 0x00000001434FE350
void sub_00000001434FE350(Object_1434FE350* pArg1)
{
    if (!pArg1->p00)
        return;
    *(Object_1434FE350_1**)sub_00000001434FDFA0(pArg1, -1) = pArg1->p00;
    pArg1->p00->p08 = pArg1->p08;
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}
