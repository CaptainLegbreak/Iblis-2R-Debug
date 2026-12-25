// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__context;

int stbi__get16le(stbi__context*);   // 0x0000000143B9A140

// 0x0000000143BAA4F0
void sub_0000000143BAA4F0(stbi__context* pArg1, unsigned char* pArg2)
{
    unsigned short nLocal1 = stbi__get16le(pArg1);
    unsigned short nLocal2 = 31;
    int nLocal3 = nLocal1 >> 10 & nLocal2;
    int nLocal4 = nLocal1 >> 5 & nLocal2;
    int nLocal5 = nLocal1 & nLocal2;
    pArg2[0] = (unsigned char)(nLocal3 * 255 / 31);
    pArg2[1] = (unsigned char)(nLocal4 * 255 / 31);
    pArg2[2] = (unsigned char)(nLocal5 * 255 / 31);
}
