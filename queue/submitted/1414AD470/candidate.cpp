// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414AD470;
struct Object_1414AD470
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
};

// 0x00000001414AD470
void sub_00000001414AD470(void* pArg1, long long* pArg2)
{
    Object_1414AD470 tLocal1;
    tLocal1.f00 = 1e+01f;
    tLocal1.n04 = 0;
    *pArg2 = *(long long*)&tLocal1;
}
