// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436AD4B0;
struct Object_1436AD4B0_1;
struct Object_1436AD4B0_2;
struct Object_1436AD4B0_3;
struct Object_1436AD4B0_4;
struct Object_1436AD4B0
{
    char _unk0x00[0x760];
    long long a760[111];
    char _unk0xAD8[0x7];
    unsigned char nADF;                 // 0xADF
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x707];
    int n11E8;                          // 0x11E8
};
struct Object_1436AD4B0_1
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_1436AD4B0_2
{
    char _unk0x00[0x3E8];
    Object_1436AD4B0_1* p3E8;           // 0x3E8
};
struct Object_1436AD4B0_3
{
    void* p00;                          // 0x00
};
struct Object_1436AD4B0_4
{
    int n00;                            // 0x00
};

extern char g_0000000149ADF5FC[];   // 0x0000000149ADF5FC
extern char g_0000000149ADF63C[];   // 0x0000000149ADF63C
extern char g_0000000149ADFA24[];   // 0x0000000149ADFA24
extern char g_0000000149ADFA2C[];   // 0x0000000149ADFA2C
extern char g_0000000149ADFA34[];   // 0x0000000149ADFA34

// 0x00000001436AD4B0
void sub_00000001436AD4B0(Object_1436AD4B0* pArg1, Object_1436AD4B0_2* pArg2, Object_1436AD4B0_3* pArg3, Object_1436AD4B0_4* pArg4)
{
    int nLocal1 = pArg1->n11E8;
    if (pArg2->p3E8->n7C & 7 && pArg1->nAE0)
    {
        nLocal1 = 4;
    }
    void* pLocal2;
    if (pArg1->a760[6])
    {
        pLocal2 = (void*)pArg1->a760[6];
    }
    else
    {
        if (pArg1->nADF)
        {
            pLocal2 = g_0000000149ADFA24;
        }
        else
        {
            do
            {
            } while (false);
            switch (nLocal1)
            {
            case 1:
            case 2:
            case 3:
            {
                pLocal2 = g_0000000149ADFA2C;
                break;
            }
            case 4:
            {
                pLocal2 = g_0000000149ADF5FC;
                break;
            }
            case 0:
            default:
            {
                pLocal2 = g_0000000149ADF63C;
                break;
            }
            case 5:
            {
                pLocal2 = g_0000000149ADFA34;
            }
            }
        }
    }
    pArg3->p00 = pLocal2;
    pArg4->n00 = nLocal1;
}
