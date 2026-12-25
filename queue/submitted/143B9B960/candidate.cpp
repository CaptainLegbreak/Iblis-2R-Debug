// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B9B960;
struct Object_143B9B960
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x3FF];
    unsigned char an400[1];                 // 0x400
    char _unk0x401[0xFF];
    unsigned char an500[1];                 // 0x500
};

// 0x0000000143B9B960
void sub_0000000143B9B960(short* pArg1, Object_143B9B960* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 512; ++nLocal1)
    {
        unsigned char nLocal2 = pArg2->an00[nLocal1];
        pArg1[nLocal1] = 0;
        if (nLocal2 < 255)
        {
            int nLocal3 = pArg2->an400[(unsigned long long)(unsigned int)nLocal2];
            int nLocal4 = nLocal3 >> 4 & 0xF;
            int nLocal5 = nLocal3 & 0xF;
            int nLocal6 = pArg2->an500[(unsigned long long)(unsigned int)nLocal2];
            if (nLocal5 != 0 && nLocal6 + nLocal5 <= 9)
            {
                int nLocal7 = (nLocal1 << nLocal6 & 0x1FF) >> 9 - nLocal5;
                int nLocal8 = 1 << nLocal5 - 1;
                if (nLocal7 < nLocal8)
                    nLocal7 = nLocal7 + (-1 << nLocal5) + 1;
                if (nLocal7 >= -128 && nLocal7 <= 127)
                    pArg1[nLocal1] = (short)(nLocal7 * 256 + nLocal4 * 16 + (nLocal6 + nLocal5));
            }
        }
    }
}
