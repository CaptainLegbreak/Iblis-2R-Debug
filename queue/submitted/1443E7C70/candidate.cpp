// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443E7C70;
struct Object_1443E7C70_1;
struct Object_1443E7C70_2;
struct Object_1443E7C70_3;
struct Object_1443E7C70_4;
struct Object_1443E7C70
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_1443E7C70_3* p10;            // 0x10
    void* _unk0x18[1];
};
struct Object_1443E7C70_1
{
    char _unk0x00[0x1F80];
    void* p1F80;                        // 0x1F80
    int n1F88;                          // 0x1F88
    char _unk0x1F8C[0x78];
    int n2004;                          // 0x2004
    char _unk0x2008[0x4];
    int n200C;                          // 0x200C
};
struct Object_1443E7C70_2
{
    char _unk0x00[0x23B88];
    int n23B88;                         // 0x23B88
};
struct Object_1443E7C70_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    char _unk0x08[0x44];
    unsigned char n4C;                  // 0x4C
};
struct Object_1443E7C70_4
{
    int n00;                            // 0x00
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443E7C70
void sub_00000001443E7C70(Object_1443E7C70_2* pArg1, Object_1443E7C70_1* pArg2, Object_1443E7C70_4* pArg3)
{
    Object_1443E7C70 tLocal1;
    tLocal1.p10 = (Object_1443E7C70_3*)pArg2->p1F80;
    tLocal1.n00 = 0;
    if (pArg1->n23B88 > 40)
    {
        tLocal1.p10 = (Object_1443E7C70_3*)((char*)tLocal1.p10 - 76);
        tLocal1.n04 = tLocal1.p10->n04;
        if (tLocal1.p10->n02 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&tLocal1 + 4))) < 8 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&tLocal1 + 6))) < 8)
        {
            ++tLocal1.n00;
        }
        tLocal1.p10 = (Object_1443E7C70_3*)((char*)tLocal1.p10 - (long long)pArg2->n1F88 * 76);
        tLocal1.n08 = tLocal1.p10->n04;
        if (tLocal1.p10->n02 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&tLocal1 + 8))) < 8 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&tLocal1 + 10))) < 8)
        {
            ++tLocal1.n00;
        }
        tLocal1.p10 = (Object_1443E7C70_3*)(&tLocal1.p10->n4C);
        tLocal1.n0C = tLocal1.p10->n04;
        if (tLocal1.p10->n02 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&tLocal1 + 12))) < 8 && sub_0000000143AAECE0((short)(*(unsigned short*)((char*)&tLocal1 + 14))) < 8)
        {
            ++tLocal1.n00;
        }
        if (((!pArg2->n200C || !pArg2->n2004) && tLocal1.n00 > 0) || tLocal1.n00 > 2)
        {
            pArg3->n00 = 80;
            return;
        }
        if (tLocal1.n00 > 0)
        {
            pArg3->n00 = 90;
        }
    }
}
