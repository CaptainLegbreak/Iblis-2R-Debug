// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1409DEEB0;
struct UNIT;
struct Object_1409DEEB0
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1];
    short an2D2[1];                         // 0x2D2
};

int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D3240(void*);   // 0x00000001409D3240

// 0x00000001409DEEB0
bool sub_00000001409DEEB0(UNIT* pArg1, Object_1409DEEB0* pArg2)
{
    if (!pArg1 || !pArg2)
        return false;
    int nLocal1;
    switch (Byte(pArg2->n2D0))
    {
    case Byte(0):
        return !sub_00000001409D3240(pArg1);
    case Byte(1):
        return true;
    case Byte(2):
        if (!sub_00000001409D3240(pArg1))
            return false;
        nLocal1 = 0;
        for (; nLocal1 < 3; ++nLocal1)
        {
            int nLocal2 = pArg2->an2D2[nLocal1];
            if (nLocal2 < 0)
                break;
            if (STATES_CheckState(pArg1, nLocal2))
                return true;
        }
        return false;
    case Byte(3):
        return true;
    }
    return true;
}
