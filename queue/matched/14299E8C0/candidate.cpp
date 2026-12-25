// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001429B37D0(int, int, float);   // 0x00000001429B37D0

// 0x000000014299E8C0
int sub_000000014299E8C0(int nArg1, int nArg2)
{
    float fLocal1 = (float)((unsigned int)nArg2 >> 24 & 0xFF) / 255.0f;
    int nLocal2 = sub_00000001429B37D0(nArg1 & 0xFF, nArg2 & 0xFF, fLocal1);
    int nLocal3 = sub_00000001429B37D0((unsigned int)nArg1 >> 8 & 0xFF, (unsigned int)nArg2 >> 8 & 0xFF, fLocal1);
    int nLocal4 = sub_00000001429B37D0((unsigned int)nArg1 >> 16 & 0xFF, (unsigned int)nArg2 >> 16 & 0xFF, fLocal1);
    return nLocal4 << 16 | 0xFF000000 | nLocal3 << 8 | nLocal2;
}
