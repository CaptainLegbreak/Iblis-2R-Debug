// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403DC260(unsigned char);   // 0x00000001403DC260
void sub_00000001403DEAD0(void*, unsigned char);   // 0x00000001403DEAD0
bool sub_00000001403E0F20(bool**);   // 0x00000001403E0F20

// 0x00000001403D0AC0
bool sub_00000001403D0AC0(void* pArg1, void* pArg2)
{
    char cLocal1 = sub_00000001403E0F20((bool**)pArg1);
    sub_00000001403DEAD0(pArg2, cLocal1);
    if (!(cLocal1 & 0x80))
        return true;
    unsigned char nLocal2 = 1;
    switch (sub_00000001403DC260(cLocal1))
    {
    case 2:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 3:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 4:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x50 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 5:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x10 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 6:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 10:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x20 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    case 11:
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x60 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        cLocal1 = sub_00000001403E0F20((bool**)pArg1);
        sub_00000001403DEAD0(pArg2, cLocal1);
        nLocal2 &= sub_00000001403DC260(cLocal1) & 0x70 ? 1 : 0;
        return *(bool*)&nLocal2;
    }
    return false;
}
