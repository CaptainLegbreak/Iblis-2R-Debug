// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct stbi__zbuf;

int sub_0000000143B98930(void*);   // 0x0000000143B98930
bool sub_0000000143BA55D0(void*);   // 0x0000000143BA55D0

// 0x0000000143BA62B0
int stbi__parse_zlib_header(stbi__zbuf* pArg1)
{
    int nLocal1 = sub_0000000143BA55D0(pArg1);
    int nLocal2 = nLocal1 & 0xF;
    int nLocal3 = sub_0000000143BA55D0(pArg1);
    if ((nLocal1 * 256 + nLocal3) % 31)
        return sub_0000000143B98930((void*)"bad zlib header");
    if (nLocal3 & 0x20)
        return sub_0000000143B98930((void*)"no preset dict");
    if (nLocal2 != 8)
        return sub_0000000143B98930((void*)"bad compression");
    return 1;
}
