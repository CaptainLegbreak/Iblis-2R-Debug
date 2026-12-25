// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143CF5100;
struct Object_143CF5100
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
};

extern char g_00000001485EA3D0[];   // 0x00000001485EA3D0
bool sub_000000014055D220(D2LogLockStrc*);   // 0x000000014055D220
void* sub_0000000143CF1660(void*);   // 0x0000000143CF1660

// 0x0000000143CF5100
void* sub_0000000143CF5100(Object_143CF5100* pArg1)
{
    sub_0000000143CF1660(pArg1);
    pArg1->p00 = g_00000001485EA3D0;
    sub_000000014055D220((D2LogLockStrc*)(&pArg1->n50));
    pArg1->n60 = 0;
    pArg1->n61 = 0;
    return pArg1;
}
