// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A69F60;
struct Object_144A69F60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_0000000144A6D910(void*, int);   // 0x0000000144A6D910

// 0x0000000144A69F60
void sub_0000000144A69F60(Object_144A69F60* pArg1, int nArg2)
{
    sub_0000000144A6D910(&pArg1->n30, nArg2);
}
