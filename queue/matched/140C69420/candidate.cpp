// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070

// 0x0000000140C69420
bool sub_0000000140C69420(UNIT** pArg1, UNIT* pArg2, int nArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42160(pArg2, &nLocal1, &nLocal2);
    if (nArg3 == 0)
        return false;
    if (nArg3 >= 11)
        nArg3 = nArg3 == 12 ? 5 : 4;
    if (UnitGetType(*pArg1) == 1 && (nArg3 == 4 || nArg3 == 5))
    {
        int nLocal3;
        int nLocal4;
        sub_0000000140ADD070(*pArg1, &nLocal4, &nLocal3);
        bool bLocal5 = nLocal4 != -1 && ITEMSIsA(pArg2, nLocal4);
        bool bLocal6 = nLocal3 != -1 && ITEMSIsA(pArg2, nLocal3);
        if (bLocal5 && bLocal6)
            return nLocal1 == nArg3 || nLocal2 == nArg3;
        else if (bLocal5)
            return nLocal1 == nArg3;
        else if (bLocal6)
            return nLocal2 == nArg3;
        return false;
    }
    return nLocal1 == nArg3 || nLocal2 == nArg3;
}
