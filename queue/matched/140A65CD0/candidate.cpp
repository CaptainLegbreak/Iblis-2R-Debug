// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EAB70;
struct Object_140A65CD0;
struct Object_140A65CD0_1;
struct Object_140A65CD0_2;
struct Object_140A65CD0_3;
struct Object_140A65CD0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_140A65CD0_V
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A65CD0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
#pragma pack(push, 1)
struct Object_140A65CD0_1
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    Object_140A65CD0_3* p40;            // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    int n50;                            // 0x50
    char _unk0x54[0x3A];
    Object_140A65CD0_V t8E;                          // 0x8E
    Object_140A65CD0_V t96;                          // 0x96
    char _unk0x9E[0x2];
    int nA0;                            // 0xA0
    char _unk0xA4[0x24];
    Object_140A65CD0_2 aC8[91];
    float f234;                         // 0x234
    unsigned char n238;                 // 0x238
};
#pragma pack(pop)
struct Object_140A65CD0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern Object_140A65CD0_V g_0000000145CE11B8;   // 0x0000000145CE11B8
// iblis: differs the records it takes are written out in this unit
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
float sub_00000001405352B0(void*);   // 0x00000001405352B0
void sub_00000001409EAB70(void*, Object_1409EAB70*);   // 0x00000001409EAB70
void* sub_00000001409EAE10(void*);   // 0x00000001409EAE10
void sub_00000001409ED5E0(void*, unsigned char);   // 0x00000001409ED5E0
void sub_0000000140A66210(void*, void*, void*, void*);   // 0x0000000140A66210
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140A65CD0
int sub_0000000140A65CD0(Object_140A65CD0_1* pArg1, int nArg2, int nArg3)
{
    Object_140A65CD0 tTarget;
    Object_140A65CD0_V tBase;
    Object_140A65CD0_V tVelocity;
    int nDirection;
    tTarget.n00 = (pArg1->aC8[pArg1->n30].n00 << 16) + 0x8000;
    tTarget.n04 = (pArg1->aC8[pArg1->n30].n02 << 16) + 0x8000;
    while (tTarget.n00 == pArg1->n00 && tTarget.n04 == pArg1->n04)
    {
        if (pArg1->n30 >= pArg1->n34 - 1)
        {
            pArg1->t8E = g_0000000145CE11B8;
            pArg1->t96 = g_0000000145CE11B8;
            pArg1->nA0 = 0;
            pArg1->n30 = pArg1->n34;
            return 1;
        }
        ++pArg1->n30;
        tTarget.n00 = (pArg1->aC8[pArg1->n30].n00 << 16) + 0x8000;
        tTarget.n04 = (pArg1->aC8[pArg1->n30].n02 << 16) + 0x8000;
    }
    sub_0000000140A66210((void*)(*(long long*)((char*)pArg1 + 0)), (void*)(*(long long*)&tTarget), &tBase, &nDirection);
    pArg1->t8E = tBase;
    if (pArg1->n48 & 512)
    {
        nDirection = nDirection + 32 & 63;
    }
    tVelocity.n00 = tBase.n00 * pArg1->nA0 >> 8;
    tVelocity.n04 = tBase.n04 * pArg1->nA0 >> 8;
    pArg1->t96 = tVelocity;
    if ((sub_000000014041DF40(tVelocity.n00) > sub_000000014041DF40(tVelocity.n04) ? sub_000000014041DF40(tVelocity.n00) : sub_000000014041DF40(tVelocity.n04)) > 0x200000)
    {
        LogWrite("Path", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 318, "Path Velocity Exceeded (Unit Type %d ; Unit Class %d) - BaseVel:(%d,%d)  PathVel:%d  Dir:%d  Start:(%d,%d)  End:(%d,%d)\n", pArg1->p40->n00, pArg1->p40->n04, tBase.n00, tBase.n04, pArg1->nA0, nDirection, (unsigned short)(pArg1->n00 >> 16), (unsigned short)(pArg1->n04 >> 16), (unsigned short)(tTarget.n00 >> 16), (unsigned short)(tTarget.n04 >> 16));
    }
    int bSame = (unsigned short)(tTarget.n00 >> 16) == (unsigned short)(pArg1->n00 + tVelocity.n00 >> 16) && (unsigned short)(tTarget.n04 >> 16) == (unsigned short)(pArg1->n04 + tVelocity.n04 >> 16);
    if (nArg3 || (bSame && nArg2))
    {
        if (pArg1->n50 == 17)
        {
            void* pLocal3;
            int nLocal2;
            void* pLocal4;
            sub_000000014052DBB0(&nLocal2, sub_00000001404ED0E0(&pLocal3, sub_00000001419EA9C0(&pLocal4), &pArg1->n238));
            if (sub_00000001405352B0(&nLocal2) > 0.0329999998f || pArg1->f234 >= 0.699999988f)
            {
                sub_00000001409EAB70(pArg1, (Object_1409EAB70*)sub_00000001409EAE10(pArg1));
            }
        }
        else
        {
            sub_00000001409ED5E0(pArg1, (unsigned char)nDirection);
        }
    }
    return bSame;
}
