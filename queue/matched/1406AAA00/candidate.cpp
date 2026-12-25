// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AAA00;
struct UNIT;
#pragma pack(push, 1)
struct Object_1406AAA00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1];
    void* p08;                              // 0x08
    char _unk0x10[0x12];
};
#pragma pack(pop)

void* RosterGetField40(UNIT*);   // 0x000000014050C0A0
void sub_00000001405F82F0(void*);   // 0x00000001405F82F0

// 0x00000001406AAA00
void sub_00000001406AAA00(void* pArg1, unsigned char nArg2, UNIT* pArg3)
{
    Object_1406AAA00 tLocal1 = {};
    tLocal1.n00 = 90;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = 0;
    tLocal1.n03 = 0;
    if (pArg3)
        tLocal1.p08 = RosterGetField40(pArg3);
    sub_00000001405F82F0(&tLocal1);
}
