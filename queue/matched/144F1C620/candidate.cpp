// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F1C620;
struct Object_144F1C620
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};

extern unsigned char g_000000014935DF20[];   // 0x000000014935DF20
extern unsigned char g_000000014935E870[];   // 0x000000014935E870

// 0x0000000144F1C620
unsigned char const* find_recurse(Object_144F1C620* pArg1, int nArg2)
{
    for (;;)
    {
        unsigned char nLocal1 = pArg1->n00;
        if (!nLocal1)
        {
            return 0;
        }
        if (nLocal1 == 117)
        {
            return (unsigned char const*)pArg1;
        }
        if (nLocal1 == 112)
        {
            pArg1 = (Object_144F1C620*)(&((char*)pArg1)[((unsigned char*)pArg1)[1] << 8 | ((unsigned char*)pArg1)[2]]);
        }
        else
        {
            switch ((int)nLocal1)
            {
            case 85:
            case 86:
            case 87:
            case 88:
            case 89:
            case 90:
            case 94:
            case 95:
            case 96:
                if (((unsigned char*)pArg1)[1] == 16 || ((unsigned char*)pArg1)[1] == 15)
                {
                    pArg1 = (Object_144F1C620*)(&pArg1->n02);
                }
                break;
            case 91:
            case 92:
            case 93:
            case 97:
                if (((unsigned char*)pArg1)[3] == 16 || ((unsigned char*)pArg1)[3] == 15)
                {
                    pArg1 = (Object_144F1C620*)(&pArg1->n02);
                }
                break;
            case 149:
            case 151:
            case 153:
            case 155:
                pArg1 = (Object_144F1C620*)(&((char*)pArg1)[(unsigned int)((unsigned char*)pArg1)[1]]);
            }
            pArg1 = (Object_144F1C620*)(&((char*)pArg1)[(unsigned int)((unsigned char*)g_000000014935E870)[(unsigned int)nLocal1]]);
            if (nArg2)
            {
                switch ((int)nLocal1)
                {
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 76:
                case 77:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 83:
                case 84:
                    if (((unsigned char*)pArg1)[-1] >= 192)
                    {
                        pArg1 = (Object_144F1C620*)(&((char*)pArg1)[(unsigned int)((unsigned char*)g_000000014935DF20)[((unsigned char*)pArg1)[-1] & 63]]);
                    }
                }
            }
        }
    }
}
