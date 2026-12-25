// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F74DC0;
struct Object_144F74DC0_1;
struct Object_144F74DC0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_144F74DC0_1
{
    char _unk0x00[0x1AC];
    int n1AC;                           // 0x1AC
};

extern unsigned char g_000000014935DF20[];   // 0x000000014935DF20
extern unsigned char g_000000014935E870[];   // 0x000000014935E870

// 0x0000000144F74DC0
unsigned char* next_opcode(Object_144F74DC0_1* pArg1, Object_144F74DC0* pArg2)
{
    switch (pArg2->n00)
    {
    case 1:
    case 2:
    case 3:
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
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 128:
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 136:
    case 137:
    case 138:
    case 139:
    case 140:
    case 141:
    case 142:
    case 143:
    case 144:
    case 145:
    case 146:
    case 147:
    case 148:
    case 150:
    case 152:
    case 154:
    case 156:
    case 157:
    case 158:
    case 159:
    case 160:
    case 161:
        return (unsigned char*)(&((char*)pArg2)[((unsigned char*)g_000000014935E870)[pArg2->n00]]);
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
        pArg2 = (Object_144F74DC0*)(&((char*)pArg2)[((unsigned char*)g_000000014935E870)[pArg2->n00]]);
        if (pArg1->n1AC && ((unsigned char*)pArg2)[-1] >= 192)
        {
            pArg2 = (Object_144F74DC0*)(&((char*)pArg2)[((unsigned char*)g_000000014935DF20)[((unsigned char*)pArg2)[-1] & 63]]);
        }
        return (unsigned char*)pArg2;
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
    case 95:
    case 96:
    case 97:
        return (unsigned char*)((char*)pArg2 + ((unsigned char*)g_000000014935E870)[pArg2->n00] + -1);
    case 14:
        if (pArg1->n1AC)
        {
            return 0;
        }
        return &pArg2->n01;
    case 112:
        return (unsigned char*)(&((char*)pArg2)[((unsigned char*)pArg2)[1] << 8 | ((unsigned char*)pArg2)[2]]);
    case 149:
    case 151:
    case 153:
    case 155:
        return (unsigned char*)((char*)pArg2 + ((unsigned char*)pArg2)[1] + 3);
    default:
        do
        {
        } while (false);
        return 0;
    }
}
