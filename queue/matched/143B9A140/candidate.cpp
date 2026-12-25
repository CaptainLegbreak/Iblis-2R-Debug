// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__context;

bool sub_0000000143B99D20(void*);   // 0x0000000143B99D20

// 0x0000000143B9A140
int stbi__get16le(stbi__context* pArg1)
{
    int nLocal1 = sub_0000000143B99D20(pArg1);
    return nLocal1 + (sub_0000000143B99D20(pArg1) << 8);
}
