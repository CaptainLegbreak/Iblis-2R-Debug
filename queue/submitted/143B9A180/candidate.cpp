// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__context;

int stbi__get16le(stbi__context*);   // 0x0000000143B9A140

// 0x0000000143B9A180
int sub_0000000143B9A180(stbi__context* pArg1)
{
    int nLocal1 = stbi__get16le(pArg1);
    return nLocal1 + (stbi__get16le(pArg1) << 16);
}
