// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435156E0;
struct Object_143515D90;
struct Object_143515EB0;
struct Object_143514E30;
struct Object_143514E30_1;
struct Object_143514E30_2;
struct Object_143514E30_3;
struct Object_143514E30_1
{
    long long _unk0x00[2];
};
struct Object_143514E30
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x5090];
    unsigned char n5098;                // 0x5098
    char _unk0x5099[0x82F];
    Object_143514E30_1 a58C8[1];
};
struct Object_143514E30_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
};
struct Object_143514E30_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    void* p20;                          // 0x20
};

int sub_00000001435156E0(Object_1435156E0*);   // 0x00000001435156E0
int sub_0000000143515D90(Object_143515D90*, unsigned int, int);   // 0x0000000143515D90
void* sub_0000000143515E80(void*);   // 0x0000000143515E80
void sub_0000000143515EB0(Object_143515EB0*, int);   // 0x0000000143515EB0
void* sub_0000000143515F10(void*);   // 0x0000000143515F10

// 0x0000000143514E30
int DecodeOne(Object_143514E30* pArg1, void* pArg2)
{
    unsigned int nLocal1 = sub_0000000143515D90((Object_143515D90*)pArg2, 7, 127);
    Object_143514E30_2* pLocal2 = (Object_143514E30_2*)(&pArg1->a58C8[nLocal1]);
    int nLocal3 = pLocal2->n00 == pArg1->n04;
    Object_143514E30_3* pLocal4;
    if (nLocal3)
    {
        if (pLocal2->n04 > 7)
        {
            sub_0000000143515EB0((Object_143515EB0*)pArg2, 7);
            pLocal4 = (Object_143514E30_3*)pLocal2->p08;
        }
        else
        {
            sub_0000000143515EB0((Object_143515EB0*)pArg2, pLocal2->n04);
            return *(int*)((char*)pLocal2 + 8);
        }
    }
    else
    {
        pLocal4 = (Object_143514E30_3*)sub_0000000143515F10(&pArg1->n5098);
    }
    unsigned int nLocal5 = 0;
    void* pLocal6 = 0;
    do
    {
        pLocal4 = (Object_143514E30_3*)pLocal4->p20;
        if (sub_00000001435156E0((Object_1435156E0*)pArg2))
        {
            pLocal4 = (Object_143514E30_3*)sub_0000000143515E80(pLocal4);
        }
        ++nLocal5;
        if (nLocal5 == 7)
        {
            pLocal6 = pLocal4;
        }
    } while (pLocal4->p20);
    if (!nLocal3)
    {
        if (nLocal5 > 7)
        {
            pLocal2->n00 = pArg1->n04;
            pLocal2->n04 = nLocal5;
            pLocal2->p08 = pLocal6;
        }
        else
        {
            unsigned int nLocal8 = nLocal1 & 0xFFFFFFFF >> 32 - nLocal5;
            int nLocal10 = 1 << nLocal5;
            do
            {
                pLocal2 = (Object_143514E30_2*)(&pArg1->a58C8[nLocal8]);
                pLocal2->n00 = pArg1->n04;
                pLocal2->n04 = nLocal5;
                *(int*)((char*)pLocal2 + 8) = pLocal4->n10;
                nLocal8 += nLocal10;
            } while (nLocal8 <= 127);
        }
    }
    return pLocal4->n10;
}
