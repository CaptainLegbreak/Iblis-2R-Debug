// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436939B0;
struct Object_1436939B0
{
    char _unk0x00[0x228];
    int n228;                               // 0x228
    char _unk0x22C[0x3AC];
    int n5D8;                               // 0x5D8
    char _unk0x5DC[0xBC];
    int n698;                               // 0x698
    char _unk0x69C[0x720];
    int nDBC;                               // 0xDBC
    char _unk0xDC0[0x3A0];
    int n1160;                              // 0x1160
    int n1164;                              // 0x1164
    int n1168;                              // 0x1168
    char _unk0x116C[0x114];
    int n1280;                              // 0x1280
    int n1284;                              // 0x1284
    int n1288;                              // 0x1288
    char _unk0x128C[0x4];
    long long n1290;                        // 0x1290
    int n1298;                              // 0x1298
    char _unk0x129C[0x4];
    int n12A0;                              // 0x12A0
    char _unk0x12A4[0x4];
    int n12A8;                              // 0x12A8
    int n12AC;                              // 0x12AC
    int n12B0;                              // 0x12B0
    char _unk0x12B4[0x4C];
    int n1300;                              // 0x1300
    char _unk0x1304[0x30];
    int n1334;                              // 0x1334
    char _unk0x1338[0x8];
    int n1340;                              // 0x1340
    char _unk0x1344[0x14];
    int n1358;                              // 0x1358
    unsigned char n135C;                    // 0x135C
};

void* sub_0000000143697030(void*, void*);   // 0x0000000143697030

// 0x00000001436939B0
int sub_00000001436939B0(Object_1436939B0* pArg1, int nArg2, int* pArg3)
{
    void* pLocal1;
    int* pLocal2;
    switch (nArg2)
    {
    case 2097154:
        *pArg3 = pArg1->n1280;
        break;
    case 2097174:
        *pArg3 = pArg1->n1284;
        break;
    case 2097166:
        if (pArg1->n1290 > 0x7FFFFFFF)
            *pArg3 = 0x7FFFFFFF;
        else if (pArg1->n1290 < -2147483648LL)
            *pArg3 = 0x80000000;
        else
            *pArg3 = (int)pArg1->n1290;
        break;
    case 2097163:
        *pArg3 = pArg1->n1298;
        break;
    case 2097164:
        *pArg3 = pArg1->n12A0;
        break;
    case 2097165:
        *pArg3 = pArg1->n5D8;
        break;
    case 2097199:
        *pArg3 = pArg1->n698;
        break;
    case 2097172:
        *pArg3 = pArg1->n228;
        break;
    case 2097175:
        pLocal2 = pArg3;
        *pLocal2 = pArg1->n12AC;
        break;
    case 2097176:
        pLocal2 = pArg3;
        *pLocal2 = pArg1->n12A8;
        break;
    case 2097177:
        *pArg3 = pArg1->nDBC;
        break;
    case 2097178:
        *pArg3 = pArg1->n12B0;
        break;
    case 2097181:
        pLocal1 = sub_0000000143697030(pArg1, nullptr);
        if (pLocal1 != (void*)-1)
            *pArg3 = (int)pLocal1;
        else
            *pArg3 = -1;
        break;
    case 2097192:
        *pArg3 = pArg1->n1300;
        break;
    case 2097194:
        *pArg3 = pArg1->n1334;
        break;
    case 2097211:
        *pArg3 = pArg1->n1358;
        break;
    case 2097187:
        if (pArg1->n1280 == 304)
            *pArg3 = 1;
        else
            *pArg3 = pArg1->n135C ? 1 : 0;
        break;
    case 2097189:
        *pArg3 = pArg1->n1160;
        break;
    case 2097190:
        *pArg3 = pArg1->n1164;
        break;
    case 2097191:
        *pArg3 = pArg1->n1168;
        break;
    case 2097198:
        switch (pArg1->n1288)
        {
        case 10:
            *pArg3 = 1;
            break;
        case 11:
            *pArg3 = 2;
            break;
        case 20:
            *pArg3 = 3;
            break;
        case 30:
            *pArg3 = 30;
            break;
        default:
            *pArg3 = 0;
        }
        break;
    case 2097200:
        *pArg3 = pArg1->n1340;
        break;
    default:
        return 48;
    }
    return 0;
}
