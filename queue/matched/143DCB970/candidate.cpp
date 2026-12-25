// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCB970;
struct Object_143DCB970
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

// 0x0000000143DCB970
void sub_0000000143DCB970(Object_143DCB970* pArg1, unsigned short nArg2, void* pArg3)
{
    pArg1[(long long)pArg3].n00 = (unsigned char)(nArg2 >> 8 & 0xFF);
    pArg1[(long long)pArg3].n01 = (unsigned char)(nArg2 & 0xFF);
}
