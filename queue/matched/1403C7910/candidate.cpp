// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403DC260(unsigned char);   // 0x00000001403DC260
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20

// 0x00000001403C7910
bool sub_00000001403C7910(void* pArg1, int* pArg2)
{
    char cLocal1 = sub_00000001403E0F20((bool**)pArg1);
    if (!(cLocal1 & 0x80))
    {
        *pArg2 = (unsigned char)cLocal1;
        return true;
    }
    unsigned char nLocal2 = sub_00000001403DC260(cLocal1);
    if (nLocal2 >= 32)
        *pArg2 = 0;
    else
        *pArg2 = (unsigned int)255 >> nLocal2 & (unsigned char)cLocal1;
    unsigned char nLocal3 = 1;
    switch (nLocal2)
    {
    case 2:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 3:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 4:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x50 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 5:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x10 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 6:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 10:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x20 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    case 11:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x60 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        *pArg2 = *pArg2 << 6 | (unsigned char)cLocal1 & 0x3F;
        nLocal3 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal3;
    }
    return false;
}
