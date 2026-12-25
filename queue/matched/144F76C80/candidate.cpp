// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F74CC0;
struct compiler_common;
struct Object_144F76C80;
struct Object_144F76C80_1;
struct Object_144F76C80_2;
struct Object_144F76C80
{
    int n00;                            // 0x00
};
struct Object_144F76C80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F76C80_2
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x2C];
    int n90;                            // 0x90
};

unsigned char* bracketend(Object_144F74CC0*);   // 0x0000000144F74CC0
unsigned char* next_opcode(compiler_common*, unsigned char*);   // 0x0000000144F74DC0

// 0x0000000144F76C80
int get_framesize(Object_144F76C80_2* pArg1, unsigned long long nArg2, void* pArg3, int nArg4, Object_144F76C80* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = nArg4;
    int nLocal5 = nArg4;
    int nLocal6 = 0;
    pArg5->n00 = 0;
    if (!pArg3)
    {
        pArg3 = (char*)bracketend((Object_144F74CC0*)nArg2) - 3;
        if (!nArg4 && (((Object_144F76C80_1*)nArg2)->n00 == 134 || ((Object_144F76C80_1*)nArg2)->n00 == 139))
        {
            nLocal1 = pArg1->n60 ? 5 : 3;
            nLocal2 = nLocal1;
            nLocal6 = 1;
        }
        nArg2 = (unsigned long long)next_opcode((compiler_common*)pArg1, (unsigned char*)nArg2);
    }
    do
    {
    } while (false);
    while ((void*)nArg2 < pArg3)
    {
        switch (((Object_144F76C80_1*)nArg2)->n00)
        {
        case 3:
        {
            do
            {
            } while (false);
            nLocal3 = 1;
            if (!nLocal4)
            {
                nLocal1 += 2;
                nLocal4 = 1;
            }
            ++nArg2;
            break;
        }
        case 149:
        case 151:
        case 155:
        {
            do
            {
            } while (false);
            nLocal3 = 1;
            if (!nLocal5)
            {
                nLocal1 += 2;
                nLocal5 = 1;
            }
            if (pArg1->n5C)
            {
                pArg5->n00 = 1;
            }
            nArg2 += (long long)(((unsigned char*)((void*)nArg2))[1] + 3);
            break;
        }
        case 117:
        {
            nLocal3 = 1;
            if (pArg1->n90 && !nLocal4)
            {
                nLocal1 += 2;
                nLocal4 = 1;
            }
            if (pArg1->n58 && !nLocal5)
            {
                nLocal1 += 2;
                nLocal5 = 1;
            }
            if (pArg1->n60 && !nLocal6)
            {
                nLocal1 += 2;
                nLocal6 = 1;
            }
            nArg2 += 3;
            break;
        }
        case 133:
        case 134:
        case 138:
        case 139:
        {
            nLocal3 = 1;
            if (pArg1->n60 && !nLocal6)
            {
                nLocal1 += 2;
                nLocal6 = 1;
            }
            nLocal1 += 3;
            nArg2 += 5;
            break;
        }
        case 154:
        {
            nLocal3 = 1;
            if (pArg1->n5C)
            {
                pArg5->n00 = 1;
            }
            ++nArg2;
            break;
        }
        default:
        {
            nLocal3 = 1;
        }
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 110:
        case 111:
        case 112:
        case 118:
            nArg2 = (unsigned long long)next_opcode((compiler_common*)pArg1, (unsigned char*)nArg2);
            do
            {
            } while (false);
        }
    }
    if (nLocal2 == nLocal1)
    {
        return nLocal3 ? -1 : -2;
    }
    if (nLocal1 > 0)
    {
        return nLocal1 + 1;
    }
    return nLocal3 ? -1 : -2;
}
