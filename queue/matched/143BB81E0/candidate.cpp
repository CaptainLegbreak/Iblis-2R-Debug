// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BB3D70;

void sub_0000000143BB3D70(Object_143BB3D70*, unsigned char);   // 0x0000000143BB3D70

// 0x0000000143BB81E0
void sub_0000000143BB81E0(Object_143BB3D70* pArg1, int* pArg2, int* pArg3, unsigned short* pArg4)
{
    int nLocal1 = *pArg2;
    int nLocal2 = *pArg3;
    nLocal2 += pArg4[1];
    nLocal1 |= pArg4[0] << 24 - nLocal2;
    while (nLocal2 >= 8)
    {
        unsigned char nLocal3 = (unsigned char)(nLocal1 >> 16 & 0xFF);
        sub_0000000143BB3D70(pArg1, nLocal3);
        if (nLocal3 == 255)
            sub_0000000143BB3D70(pArg1, 0);
        nLocal1 <<= 8;
        nLocal2 -= 8;
    }
    *pArg2 = nLocal1;
    *pArg3 = nLocal2;
}
