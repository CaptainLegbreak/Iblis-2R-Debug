// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cctype>

unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
unsigned char sub_00000001404D5F00(unsigned short);   // 0x00000001404D5F00

// 0x00000001404D9090
bool sub_00000001404D9090(unsigned short nArg1)
{
    unsigned char nLocal1 = 0;
    bool bLocal2 = false;
    unsigned short nLocal3 = sub_00000001404D5E70(nArg1);
    unsigned short nLocal4 = sub_00000001404D5E90(nArg1);
    switch (nLocal3)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 21:
    case 23:
    case 24:
    case 25:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 43:
    case 91:
    case 92:
    case 93:
    case 144:
        nLocal1 = 0;
        break;
    case 8:
    case 9:
    case 12:
    case 13:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 42:
    case 44:
    case 45:
    case 46:
    case 47:
    case 96:
    case 97:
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
    case 112:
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
    case 145:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 219:
    case 220:
    case 221:
    case 222:
    case 256:
    case 257:
    case 258:
    case 259:
    case 260:
        nLocal1 = 1;
        break;
    default:
        nLocal1 = isalnum(nLocal3) ? true : false;
    }
    bLocal2 = nLocal4 == 0xFFFF || sub_00000001404D5F00(nLocal4);
    return nLocal1 && bLocal2;
}
