// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
int sub_00000001433C8060(unsigned char);   // 0x00000001433C8060

// 0x00000001433C83C0
int sub_00000001433C83C0(unsigned char f, int w)
{
    int blockWidth = sub_00000001433C8060(f);
    int blockCount = (unsigned int)(w + blockWidth - 1) / blockWidth;
    return blockCount * sub_00000001433C8040(f);
}
