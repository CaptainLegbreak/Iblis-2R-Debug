// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143CF4EE0;
struct Object_143CF4EE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};

extern char g_00000001485EA5B0[];   // 0x00000001485EA5B0
bool sub_000000014055D220(D2LogLockStrc*);   // 0x000000014055D220
void* sub_0000000143CF14E0(void*);   // 0x0000000143CF14E0

// 0x0000000143CF4EE0
void* sub_0000000143CF4EE0(Object_143CF4EE0* pArg1)
{
    sub_0000000143CF14E0(pArg1);
    pArg1->p00 = g_00000001485EA5B0;
    pArg1->n50 = 0;
    sub_000000014055D220((D2LogLockStrc*)(&pArg1->n58));
    return pArg1;
}
