// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCB8F0;
struct Object_143DCB8F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

// 0x0000000143DCB8F0
void sub_0000000143DCB8F0(Object_143DCB8F0* pArg1, int nArg2, void* pArg3)
{
    pArg1[(long long)pArg3].n00 = (unsigned char)((unsigned int)nArg2 >> 24 & 0xFF);
    pArg1[(long long)pArg3].n01 = (unsigned char)((unsigned int)nArg2 >> 16 & 0xFF);
    pArg1[(long long)pArg3].n02 = (unsigned char)((unsigned int)nArg2 >> 8 & 0xFF);
    pArg1[(long long)pArg3].n03 = (unsigned char)(nArg2 & 0xFF);
}
