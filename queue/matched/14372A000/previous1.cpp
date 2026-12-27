// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143729C50;
struct Object_14372A000;
struct Object_14372A000_1;
struct Object_14372A000_2;
struct Object_14372A000_3;
struct Object_14372A000_4;
struct Object_14372A000_5;
struct Object_14372A000_6;
struct Object_14372A000_7;
struct Object_14372A000_8;
struct Entry16_2_4_4_4
{
    unsigned short n00;
    int n04;
    int n08;
    int n0C;
};
struct Object_14372A000_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xD];
};
struct Object_14372A000
{
    char _unk0x00[0x26];
    unsigned short a26[8];
    Object_14372A000_1 a36[1];
};
struct Object_14372A000_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    char _unk0x08[0x7];
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
};
struct Object_14372A000_3
{
    int n00;                            // 0x00
};
struct Object_14372A000_4
{
    int n00;                            // 0x00
};
struct Object_14372A000_5
{
    int n00;                            // 0x00
};
struct Object_14372A000_6
{
    void* p00;                          // 0x00
};
struct Object_14372A000_7
{
    void* _unk0x00[2];
};
struct Object_14372A000_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_0000000143729C50(Object_143729C50*);   // 0x0000000143729C50
void* sub_000000014372B230(void*, void*, void*);   // 0x000000014372B230
void* sub_000000014372B320(void*);   // 0x000000014372B320
void* sub_000000014372B390(void*, void*);   // 0x000000014372B390

// 0x000000014372A000
bool sub_000000014372A000(Object_14372A000* pArg1, Object_14372A000_3* pArg2, Object_14372A000_4* pArg3, Object_14372A000_5* pArg4)
{
    if (pArg1->a36[0].n00 || pArg1->a36[0].n02 || pArg1->a36[0].n04)
    {
        Object_14372A000_2* pLocal1 = (Object_14372A000_2*)(&pArg1->a36[0]);
        int nLocal2 = (pLocal1->n04 & 240) << 4 | pLocal1->n02;
        int nLocal3 = (pLocal1->n07 & 240) << 4 | pLocal1->n05;
        pArg2->n00 = nLocal2 - (pLocal1->n0F << 1);
        pArg3->n00 = nLocal3 - (pLocal1->n10 << 1);
        int nLocal4 = (pLocal1->n04 & 15) << 8 | pLocal1->n03;
        int nLocal5 = (pLocal1->n07 & 15) << 8 | pLocal1->n06;
        int nLocal6 = nLocal2 + nLocal4;
        int nLocal7 = nLocal3 + nLocal5;
        int nLocal8 = nLocal6 * nLocal7 - nLocal4;
        pArg4->n00 = (unsigned int)(pLocal1->n00 * 0x2710) / (unsigned int)nLocal8;
        return true;
    }
    Entry16_2_4_4_4 aLocal12[] = 
    {
        {0x1931, 640, 400, 85},
        {0x4031, 640, 480, 60},
        {0x4C31, 640, 480, 72},
        {0x4F31, 640, 480, 75},
        {0x5931, 640, 480, 85},
        {0x4045, 800, 600, 60},
        {0x4C45, 800, 600, 72},
        {0x4F45, 800, 600, 75},
        {0x5945, 800, 600, 85},
        {0x4061, 0x400, 768, 60},
        {0x4A61, 0x400, 768, 70},
        {0x4F61, 0x400, 768, 75},
        {0x5961, 0x400, 768, 85},
        {0x4F71, 0x480, 864, 75},
        {129, 0x500, 800, 60},
        {0xF81, 0x500, 800, 75},
        {0x1981, 0x500, 800, 85},
        {0x4081, 0x500, 960, 60},
        {0x5981, 0x500, 960, 85},
        {0x8081, 0x500, 0x400, 60},
        {0x8F81, 0x500, 0x400, 75},
        {0x9981, 0x500, 0x400, 85},
        {0x4090, 0x578, 0x41A, 60},
        {0x4F90, 0x578, 0x41A, 75},
        {0x5990, 0x578, 0x41A, 85},
        {149, 0x5A0, 900, 60},
        {0xF95, 0x5A0, 900, 75},
        {0x1995, 0x5A0, 900, 85},
        {0x40A9, 0x640, 0x4B0, 60},
        {0x45A9, 0x640, 0x4B0, 65},
        {0x4AA9, 0x640, 0x4B0, 70},
        {0x4FA9, 0x640, 0x4B0, 75},
        {0x59A9, 0x640, 0x4B0, 85},
        {179, 0x690, 0x41A, 60},
        {0xFB3, 0x690, 0x41A, 75},
        {0x19B3, 0x690, 0x41A, 85},
        {0x40C1, 0x700, 0x540, 60},
        {0x4FC1, 0x700, 0x540, 75},
        {0x40C9, 0x740, 0x570, 60},
        {0x4FC9, 0x740, 0x570, 75},
        {209, 0x780, 0x4B0, 60},
        {0xFD1, 0x780, 0x4B0, 75},
        {0x19D1, 0x780, 0x4B0, 85},
        {0x40D1, 0x780, 0x5A0, 60},
        {0x4FD1, 0x780, 0x5A0, 75}
    };
    Object_14372A000_7 tLocal10;
    void* pLocal9 = ((Object_14372A000_6*)sub_000000014372B390(&tLocal10, pArg1))->p00;
    void* pLocal11 = &aLocal12[(long long)sub_000000014372B320(aLocal12)];
    Object_14372A000_8* pLocal13 = (Object_14372A000_8*)sub_000000014372B230(aLocal12, pLocal11, pLocal9);
    if (pLocal13 != (void*)(&aLocal12[(long long)sub_000000014372B320(aLocal12)]))
    {
        pArg2->n00 = pLocal13->n04;
        pArg3->n00 = pLocal13->n08;
        pArg4->n00 = pLocal13->n0C;
        return true;
    }
    if (pArg1->a26[0] & 255)
    {
        pArg2->n00 = (pArg1->a26[0] & 255) * 8 + 248;
        switch (pArg1->a26[0] >> 14)
        {
        case 0:
            if (sub_0000000143729C50((Object_143729C50*)pArg1) < 259)
            {
                pArg3->n00 = pArg2->n00;
            }
            else
            {
                pArg3->n00 = (unsigned int)(pArg2->n00 * 10) / 16;
            }
            break;
        case 1:
            pArg3->n00 = (unsigned int)(pArg2->n00 * 3) / 4;
            break;
        case 2:
            pArg3->n00 = (unsigned int)(pArg2->n00 << 2) / 5;
            break;
        case 3:
            pArg3->n00 = (unsigned int)(pArg2->n00 * 9) / 16;
        }
        pArg4->n00 = (pArg1->a26[0] >> 8 & 63) + 60;
        return true;
    }
    return false;
}
