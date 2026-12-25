// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143693710;
struct Object_143693710_1;
struct Object_143693710
{
    void* p00;                          // 0x00
};
struct Object_143693710_1
{
    char _unk0x00[0x710];
    void* p710;                         // 0x710
    char _unk0x718[0x48];
    long long a760[111];
    char _unk0xAD8[0x7];
    unsigned char nADF;                 // 0xADF
    char _unk0xAE0[0x20];
    void* pB00;                         // 0xB00
    char _unk0xB08[0x638];
    void* p1140;                        // 0x1140
    char _unk0x1148[0xA0];
    int n11E8;                          // 0x11E8
    char _unk0x11EC[0xCC];
    void* p12B8;                        // 0x12B8
    void* p12C0;                        // 0x12C0
    char _unk0x12C8[0x8];
    unsigned char n12D0;                // 0x12D0
    char _unk0x12D1[0x33];
    unsigned char n1304;                // 0x1304
    char _unk0x1305[0x33];
    void* p1338;                        // 0x1338
};

extern char g_0000000149ADDA14[];   // 0x0000000149ADDA14
extern char g_0000000149ADDA1C[];   // 0x0000000149ADDA1C
extern char g_0000000149ADDA24[];   // 0x0000000149ADDA24
extern char g_0000000149ADDA28[];   // 0x0000000149ADDA28
extern char g_0000000149ADDA2C[];   // 0x0000000149ADDA2C
extern char g_000000014B07C056[];   // 0x000000014B07C056

// 0x0000000143693710
int sub_0000000143693710(Object_143693710_1* pArg1, int nArg2, Object_143693710* pArg3)
{
    switch (nArg2)
    {
    case 1048577:
        pArg3->p00 = pArg1->pB00 ? pArg1->pB00 : g_000000014B07C056;
        break;
    case 1048634:
    {
        void* pLocal1 = (void*)pArg1->a760[6];
        if (!pLocal1)
        {
            if (pArg1->nADF)
            {
                pLocal1 = g_0000000149ADDA14;
            }
            else
            {
                switch (pArg1->n11E8)
                {
                case 1:
                case 2:
                case 3:
                {
                    pLocal1 = g_0000000149ADDA1C;
                    break;
                }
                case 4:
                {
                    pLocal1 = g_0000000149ADDA24;
                    break;
                }
                case 0:
                default:
                {
                    pLocal1 = g_0000000149ADDA28;
                    break;
                }
                case 5:
                {
                    pLocal1 = g_0000000149ADDA2C;
                }
                }
            }
        }
        pArg3->p00 = pLocal1;
        break;
    }
    case 1048594:
        pArg3->p00 = pArg1->p12B8;
        break;
    case 1048597:
        pArg3->p00 = pArg1->p710;
        break;
    case 1048606:
        pArg3->p00 = pArg1->p1140;
        break;
    case 1048607:
        pArg3->p00 = pArg1->p12C0;
        break;
    case 1048608:
        pArg3->p00 = &pArg1->n12D0;
        break;
    case 1048617:
        pArg3->p00 = &pArg1->n1304;
        break;
    case 1048612:
        pArg3->p00 = (void*)pArg1->a760[50];
        break;
    case 1048625:
        pArg3->p00 = pArg1->p1338;
        break;
    default:
        return 48;
    }
    return 0;
}
