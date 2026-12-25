// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LogLockStrc;
struct Object_143CF51B0;
struct Object_143CF51B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xEF];
    unsigned char n148;                     // 0x148
};

extern char g_00000001485EAB50[];   // 0x00000001485EAB50
bool sub_000000014055D220(D2LogLockStrc*);   // 0x000000014055D220
void* sub_0000000143CD5AC0(void*);   // 0x0000000143CD5AC0
void* sub_0000000143CF16E0(void*);   // 0x0000000143CF16E0

// 0x0000000143CF51B0
void* sub_0000000143CF51B0(Object_143CF51B0* pArg1)
{
    sub_0000000143CF16E0(pArg1);
    pArg1->p00 = g_00000001485EAB50;
    pArg1->n50 = 0;
    sub_0000000143CD5AC0(&pArg1->n58);
    sub_000000014055D220((D2LogLockStrc*)(&pArg1->n148));
    return pArg1;
}
