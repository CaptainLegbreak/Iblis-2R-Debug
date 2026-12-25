// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140413E40;
struct Object_140413E40_1;
struct Object_140413E40_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140413E40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    void* p04;                              // 0x04
};
#pragma pack(pop)

void* sub_000000014041B670(void*, void*, void*);   // 0x000000014041B670

// 0x0000000140413E40
void sub_0000000140413E40(unsigned short nArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140413E40 tLocal1 = {};
    tLocal1.n00 = nArg4 != 0 ? true : false;
    tLocal1.n02 = nArg1;
    tLocal1.p04 = pArg2;
    Object_140413E40_1 tLocal2;
    sub_000000014041B670(pArg3, &tLocal2, &tLocal1);
}
