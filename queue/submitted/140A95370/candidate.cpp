// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct D2ItemsTxt;
struct Object_140A94F90_1;
struct Object_140A95050;
struct Object_140A95050_1;
struct Object_140A95370;
struct Object_140A95370_1;
struct Object_140A95370_2;
struct Object_140A95370_3;
struct Object_140A95370_4;
struct Object_140A95370_5;
struct Object_140A95370_6;
struct Object_140A95370_7;
struct Object_140A95370_8;
struct Object_140A95370
{
    char _unk0x00[0x1D];
    unsigned char n1D;                  // 0x1D
};
struct Object_140A95370_1
{
    char _unk0x00[0x1340];
    void* p1340;                        // 0x1340
};
struct Object_140A95370_2
{
    char _unk0x00[8];
};
struct Object_140A95370_3
{
    long long _unk0x00[4];
};
struct Object_140A95370_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x14];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x2B];
    unsigned char n50;                  // 0x50
};
struct Object_140A95370_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140A95370_6
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
    char _unk0x100[0x4];
    int n104;                           // 0x104
    char _unk0x108[0x5];
    unsigned char n10D;                 // 0x10D
    char _unk0x10E[0x20];
    short n12E;                         // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                 // 0x13A
    char _unk0x13B[0x8];
    unsigned char n143;                 // 0x143
};
struct Object_140A95370_7
{
    char _unk0x00[0x1E];
    unsigned char n1E;                  // 0x1E
};
struct Object_140A95370_8
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};

extern char g_0000000145CE677B[];   // 0x0000000145CE677B
extern unsigned short g_0000000149E92A2C;   // 0x0000000149E92A2C
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
void* sub_0000000140A94EC0(unsigned char, void*);   // 0x0000000140A94EC0
void* sub_0000000140A94F90(Object_140A94F90_1*);   // 0x0000000140A94F90
void sub_0000000140A95050(Object_140A95050_1*, Object_140A95050*, int, int);   // 0x0000000140A95050
void* sub_0000000140AC0430(unsigned char*, unsigned char);   // 0x0000000140AC0430
int FOG_GetStringFromLinkIndex(void*, int, void*);   // 0x00000001419D8E10
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000140A95370
void DATATBLS_CreateItemTypeTreasureClasses(unsigned char nArg1)
{
    Object_140A95370_1* pLocal1 = (Object_140A95370_1*)DataTablesGetInstance(nArg1);
    Object_140A95370_4* pLocal2 = (Object_140A95370_4*)sub_0000000140A94EC0(nArg1, g_0000000145CE677B);
    Object_140A95370_5* pLocal3 = (Object_140A95370_5*)DATATBLS_GetItemsTable(nArg1);
    int nLocal4 = 0;
    for (; nLocal4 < DataTablesGetNumItemTypes(nArg1); ++nLocal4)
    {
        Object_140A95370* pLocal5 = (Object_140A95370*)DATATBLS_GetItemTypesTxtRecord(nArg1, nLocal4);
        if (!pLocal5)
        {
            break;
        }
        if (!pLocal5->n1D)
        {
            continue;
        }
        ++g_0000000149E92A2C;
        int nLocal6 = 3;
        for (; nLocal6 <= 96; nLocal6 += 3)
        {
            Object_140A95370_2 tLocal7;
            if (!FOG_GetStringFromLinkIndex(pLocal1->p1340, nLocal4, &tLocal7))
            {
                continue;
            }
            Object_140A95370_3 tLocal8;
            SStrPrintf((char*)(&tLocal8), 32, "%s%d", &tLocal7, nLocal6);
            pLocal2 = (Object_140A95370_4*)sub_0000000140A94EC0(nArg1, &tLocal8);
            if (!pLocal2)
            {
                continue;
            }
            pLocal2->n18 = 1;
            pLocal2->n00 = 0;
            pLocal2->n02 = (unsigned short)(nLocal6 - 3);
            sub_00000001403810B0(&pLocal2->n50, &tLocal8, (void*)256);
            unsigned long long nLocal9 = 0;
            for (; (void*)nLocal9 < sub_00000001409A1B90(&pLocal3->n00); ++nLocal9)
            {
                Object_140A95370_6* pLocal10 = (Object_140A95370_6*)DataTables_GetItemsTxt(nArg1, sub_00000001403D26B0((void*)nLocal9));
                if (!pLocal10)
                {
                    continue;
                }
                if (pLocal10->n13A || !pLocal10->n143)
                {
                    continue;
                }
                if (!sub_0000000140A40E20(nArg1, sub_0000000140382210((void*)nLocal9), nLocal4))
                {
                    continue;
                }
                if (nLocal4 != 38 && sub_0000000140A40E20(nArg1, sub_0000000140382210((void*)nLocal9), 38))
                {
                    continue;
                }
                if (pLocal10->n10D <= nLocal6 - 3 || pLocal10->n10D > nLocal6)
                {
                    continue;
                }
                Object_140A95370_7* pLocal11 = (Object_140A95370_7*)DATATBLS_GetItemTypesTxtRecord(nArg1, pLocal10->n12E);
                if (!pLocal11)
                {
                    continue;
                }
                int nLocal12 = pLocal11->n1E > 1 ? pLocal11->n1E : 1;
                Object_140A95370_8* pLocal13 = (Object_140A95370_8*)sub_0000000140A94F90((Object_140A94F90_1*)pLocal2);
                pLocal13->n08 = *(unsigned short*)((char*)&nLocal9 + 0);
                if (pLocal10->nFE >= 100)
                {
                    pLocal13->n0C = (unsigned char)(pLocal13->n0C | 16);
                }
                if (pLocal10->n104 != -1)
                {
                    pLocal2->n24 = (unsigned char)(pLocal2->n24 | 128);
                    pLocal13->n0C = (unsigned char)(pLocal13->n0C | 64);
                    sub_0000000140AC0430(&pLocal13->n0D, 4);
                }
                sub_0000000140A95050((Object_140A95050_1*)pLocal2, (Object_140A95050*)pLocal13, nLocal12, pLocal10->nFE >= 100);
            }
        }
    }
}
