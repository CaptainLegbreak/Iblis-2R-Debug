// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CE4990;
struct Object_143CE2540;
struct Object_143CE2540_1;
struct Object_143CE2540_2;
struct Object_143CE2540_3;
struct Object_143CE2540_4;
struct Object_143CE2540_5;
struct Object_143CE2540_6;
struct Object_143CE2540
{
    long long _unk0x00[224];
};
struct Object_143CE2540_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_143CE2540_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143CE2540_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};
struct Object_143CE2540_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};
struct Object_143CE2540_5
{
    long long _unk0x00[4];
};
struct Object_143CE2540_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int DataTablesGetNumLevelGroups(unsigned char);   // 0x00000001409C8200
void sub_0000000143066050(void*);   // 0x0000000143066050
void sub_0000000143CE1890(void*, unsigned char, void*, unsigned char);   // 0x0000000143CE1890
void* sub_0000000143CE2350(void*, unsigned char, void*, int);   // 0x0000000143CE2350
void* sub_0000000143CE47B0(void*);   // 0x0000000143CE47B0
void* sub_0000000143CE4990(Object_143CE4990*, void*);   // 0x0000000143CE4990
void sub_0000000143CE5120(void*);   // 0x0000000143CE5120
void* sub_0000000143CE5290(void*);   // 0x0000000143CE5290
void sub_0000000143CE5480(void*);   // 0x0000000143CE5480
void sub_0000000143CE54E0(void*);   // 0x0000000143CE54E0
void* sub_0000000143CE60E0(void*);   // 0x0000000143CE60E0
void* sub_0000000143CE6200(void*);   // 0x0000000143CE6200

// 0x0000000143CE2540
void sub_0000000143CE2540(void* pArg1, unsigned char nArg2, unsigned long long nArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    sub_0000000143066050(pArg5);
    Object_143CE2540 tLocal1;
    sub_0000000143CE5120(&tLocal1);
    unsigned int nLocal2 = 0;
    for (; (unsigned long long)nLocal2 < nArg3; ++nLocal2)
    {
        int nLocal3 = ((int*)pArg4)[nLocal2];
        Object_143CE2540_1* pLocal4 = (Object_143CE2540_1*)DATATBLS_GetLevelsTxtRecord(nArg2, nLocal3);
        int nLocal5 = pLocal4->n08;
        if (nLocal5 > 0 && nLocal5 < DataTablesGetNumLevelGroups(nArg2))
        {
            Object_143CE2540_2* pLocal6 = (Object_143CE2540_2*)sub_0000000143CE2350(pArg1, nArg2, &tLocal1, nLocal5);
            Object_143CE2540_3* pLocal7 = (Object_143CE2540_3*)sub_0000000143CE47B0(&pLocal6->n08);
            pLocal7->n00 = 1;
            pLocal7->n04 = nLocal3;
        }
        else
        {
            Object_143CE2540_4 tLocal8;
            tLocal8.n00 = 255;
            tLocal8.n04 = 0;
            Object_143CE2540_5 tLocal9;
            sub_0000000143CE5290(&tLocal9);
            tLocal8.n00 = 1;
            tLocal8.n04 = nLocal3;
            sub_0000000143CE4990((Object_143CE4990*)(&tLocal1), &tLocal8);
            sub_0000000143CE54E0(&tLocal8);
        }
    }
    void* pLocal10 = &tLocal1;
    Object_143CE2540_6* pLocal11 = (Object_143CE2540_6*)sub_0000000143CE60E0(pLocal10);
    void* pLocal12 = sub_0000000143CE6200(pLocal10);
    for (; pLocal11 != pLocal12; pLocal11 = (Object_143CE2540_6*)(&pLocal11->n20))
    {
        void* pLocal13 = pLocal11;
        sub_0000000143CE1890(pLocal13, nArg2, pArg5, nArg6);
    }
    sub_0000000143CE5480(&tLocal1);
}
