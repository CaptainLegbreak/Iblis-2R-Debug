// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F2C0B0;
struct Object_144F2C0B0_1;
struct Object_144F2C0B0_2;
struct Object_144F2C0B0
{
    int n00;                            // 0x00
};
struct Object_144F2C0B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144F2C0B0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

void* sub_0000000144F1BA30(unsigned char*, int);   // 0x0000000144F1BA30

// 0x0000000144F2C0B0
int sub_0000000144F2C0B0(Object_144F2C0B0_1* pArg1, Object_144F2C0B0* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = -1;
    pArg2->n00 = -1;
    do
    {
        int nLocal3 = pArg1->n00 != 133 && pArg1->n00 != 138 && pArg1->n00 != 134 && pArg1->n00 != 139 ? 0 : 2;
        Object_144F2C0B0_2* pLocal4 = (Object_144F2C0B0_2*)sub_0000000144F1BA30((unsigned char*)((char*)pArg1 + nLocal3 + 3), 1);
        unsigned char nLocal5 = pLocal4->n00;
        switch ((int)nLocal5)
        {
        default:
            return 0;
        case 125:
        case 129:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 138:
        case 139:
        {
                int nLocal7;
            int nLocal6 = sub_0000000144F2C0B0((Object_144F2C0B0_1*)pLocal4, (Object_144F2C0B0*)(&nLocal7), nLocal5 == 125);
            if (nLocal7 < 0)
            {
                return 0;
            }
            if (nLocal2 < 0)
            {
                nLocal1 = nLocal6;
                nLocal2 = nLocal7;
            }
            else
            {
                if (nLocal1 != nLocal6 || nLocal2 != nLocal7)
                {
                    return 0;
                }
            }
            break;
        }
        case 41:
        {
            pLocal4 = (Object_144F2C0B0_2*)(&pLocal4->n02);
        }
        case 29:
        case 35:
        case 36:
        case 43:
        {
            if (!nArg3)
            {
                return 0;
            }
            if (nLocal2 < 0)
            {
                nLocal1 = ((unsigned char*)pLocal4)[1];
                nLocal2 = 0;
            }
            else
            {
                if (nLocal1 != ((unsigned char*)pLocal4)[1])
                {
                    return 0;
                }
            }
            break;
        }
        case 54:
        {
            pLocal4 = (Object_144F2C0B0_2*)(&pLocal4->n02);
        }
        case 30:
        case 48:
        case 49:
        case 56:
        {
            if (!nArg3)
            {
                return 0;
            }
            if (nLocal2 < 0)
            {
                nLocal1 = ((unsigned char*)pLocal4)[1];
                nLocal2 = 1;
                break;
            }
            if (nLocal1 != ((unsigned char*)pLocal4)[1])
            {
                return 0;
            }
        }
        }
        pArg1 = (Object_144F2C0B0_1*)(&((char*)pArg1)[((unsigned char*)pArg1)[1] << 8 | ((unsigned char*)pArg1)[2]]);
    } while (pArg1->n00 == 119);
    pArg2->n00 = nLocal2;
    return nLocal1;
}
