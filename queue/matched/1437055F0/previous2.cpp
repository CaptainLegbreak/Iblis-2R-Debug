// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143707420_1;
struct Object_1437055F0;
struct Object_1437055F0_1;
struct Object_1437055F0
{
    int n00;                            // 0x00
};
struct Object_1437055F0_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned int n14;                   // 0x14
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned int n24;                   // 0x24
    char _unk0x28[0x10];
    int a38[15];
    int n74;                            // 0x74
    char _unk0x78[0x8];
};

extern char g_000000014B085F70[];   // 0x000000014B085F70
extern int g_000000014B085F74;   // 0x000000014B085F74
extern int g_000000014B085F78;   // 0x000000014B085F78
extern int g_000000014B085F7C;   // 0x000000014B085F7C
extern int g_000000014B085F80;   // 0x000000014B085F80
extern int g_000000014B085F84;   // 0x000000014B085F84
extern int g_000000014B085F88;   // 0x000000014B085F88
void sub_0000000143707040(void*);   // 0x0000000143707040
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143707090();   // 0x0000000143707090
int sub_00000001437070E0(void*);   // 0x00000001437070E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143707420(Object_143707420_1*);   // 0x0000000143707420
int sub_0000000143708C80(void*, void*, void*);   // 0x0000000143708C80

// 0x00000001437055F0
int sub_00000001437055F0(Object_1437055F0* vendorID)
{
    if (*(int*)g_000000014B085F70)
    {
        vendorID->n00 = g_000000014B085F74;
        return g_000000014B085F78;
    }
    *(int*)g_000000014B085F70 = 1;
    int features = 0;
    g_000000014B085F7C = 1;
    g_000000014B085F80 = 1;
    g_000000014B085F84 = sub_0000000143707090();
    g_000000014B085F88 = 0;
    Object_1437055F0_1 featuresRec;
    if (sub_00000001437070E0(&featuresRec))
    {
        if (featuresRec.n20 & 16)
        {
            features |= 1;
        }
        if (featuresRec.n20 & 0x800000)
        {
            features |= 2;
        }
        if (featuresRec.n20 & 0x2000000)
        {
            features |= 4;
        }
        if (featuresRec.a38[1] & 0x80000000)
        {
            features |= 8;
        }
        if (featuresRec.n20 & 0x4000000)
        {
            features |= 16;
            if (featuresRec.n1C & 512)
            {
                features |= 128;
            }
            if (featuresRec.n1C & 0x80000)
            {
                features |= 256;
            }
            if (featuresRec.n1C & 0x10000000)
            {
                features |= 512;
            }
        }
        if (!sub_0000000143708C80(&featuresRec.n04, (void*)"GenuineIntel", (void*)12))
        {
            g_000000014B085F74 = 1;
            int family = (featuresRec.n14 >> 8 & 15) + (featuresRec.n14 >> 20 & 255);
            unsigned int model = ((featuresRec.n14 >> 16 & 15) << 4) + (featuresRec.n14 >> 4 & 15);
            if (family == 6)
            {
                if (model >= 58)
                {
                    g_000000014B085F88 = 2;
                }
                else
                {
                    if (model >= 42)
                    {
                        g_000000014B085F88 = 1;
                    }
                }
            }
            if (featuresRec.n00 >= 4)
            {
                g_000000014B085F80 = (unsigned int)g_000000014B085F84 / ((featuresRec.n24 >> 14 & 0xFFF) + 1);
            }
        }
        else
        {
            if (!sub_0000000143708C80(&featuresRec.n04, (void*)"AuthenticAMD", (void*)12))
            {
                g_000000014B085F74 = 2;
                if ((unsigned int)(featuresRec.n74 & 255) > 0)
                {
                    g_000000014B085F80 = (unsigned char)(featuresRec.n74 & 255) + 1;
                }
            }
            else
            {
                if (!sub_0000000143708C80(&featuresRec.n04, (void*)"CyrixInstead", (void*)12))
                {
                }
                else
                {
                    sub_0000000143708C80(&featuresRec.n04, (void*)"CentaurHauls", (void*)12);
                }
            }
        }
    }
    else
    {
        g_000000014B085F74 = 3;
    }
    g_000000014B085F78 = features | 0x80000000;
    if ((unsigned int)g_000000014B085F80 > 1)
    {
        features |= 64;
    }
    sub_0000000143707420((Object_143707420_1*)(&featuresRec));
    sub_0000000143707040(&featuresRec);
    vendorID->n00 = g_000000014B085F74;
    return g_000000014B085F78;
}
