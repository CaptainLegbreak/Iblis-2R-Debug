// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332B720;
struct Object_14332B720_1;
struct Object_14332B720_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    float f1C;                              // 0x1C
    unsigned char n20;                      // 0x20
};
struct Object_14332B720
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_0000000143307370(void*, int);   // 0x0000000143307370

// 0x000000014332B720
void sub_000000014332B720(void* pArg1, Object_14332B720* renderTargetView_, unsigned char clearPlanes, float depthValue, unsigned char stencilValue)
{
    Object_14332B720* renderTargetView = renderTargetView_;
    Object_14332B720_1* cmd = (Object_14332B720_1*)sub_0000000143307370(pArg1, 8);
    cmd->p10 = renderTargetView->p28;
    cmd->n18 = clearPlanes;
    cmd->f1C = depthValue;
    cmd->n20 = stencilValue;
}
