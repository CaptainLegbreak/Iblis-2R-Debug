// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D16450;
struct Object_143E159F0;
struct Object_143D16450
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

bool sub_0000000143E159F0(Object_143E159F0*);   // 0x0000000143E159F0

// 0x0000000143D16450
bool sub_0000000143D16450(Object_143D16450* pArg1)
{
    bool bLocal1 = false;
    bLocal1 = sub_0000000143E159F0((Object_143E159F0*)(&pArg1->n18));
    return bLocal1;
}
