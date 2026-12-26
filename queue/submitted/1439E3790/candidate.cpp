// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033E940;
struct Object_1439E6F30;
struct Object_1439E7D50;
struct Object_1439E7D50_1;
struct Object_1439E3790;
struct Object_1439E3790_1;
struct Object_1439E3790_2;
struct Object_1439E3790_3;
struct Object_1439E3790_4;
struct Object_1439E3790
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    Object_1439E3790_3* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_1439E3790_1
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_1439E3790_2
{
    void* p00;                          // 0x00
};
struct Object_1439E3790_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1439E3790_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    void* p20;                          // 0x20
};

int sub_000000014033E450(void*, int, int);   // 0x000000014033E450
int sub_000000014033E940(Object_14033E940*, int);   // 0x000000014033E940
void* sub_00000001439E31D0(void*, void*, void*);   // 0x00000001439E31D0
void* sub_00000001439E6E00(void*, int);   // 0x00000001439E6E00
void* sub_00000001439E6F30(Object_1439E6F30*);   // 0x00000001439E6F30
bool sub_00000001439E7D50(Object_1439E7D50_1*, Object_1439E7D50*);   // 0x00000001439E7D50

// 0x00000001439E3790
void* sub_00000001439E3790(Object_1439E3790_1* pArg1, Object_1439E3790* pArg2, void* pArg3, void* pArg4, Object_1439E3790_2* pArg5)
{
    void* pLocal1;
    if ((!pArg2->p18 || (pLocal1 = &pArg1->n34, pArg2->n04 != sub_000000014033E940((Object_14033E940*)pLocal1, 0))) && !sub_00000001439E7D50((Object_1439E7D50_1*)pArg1, (Object_1439E7D50*)pArg2))
    {
        return 0;
    }
    void* pLocal2 = pArg2->p10;
    void* pLocal3 = sub_00000001439E31D0(pLocal2 ? (char*)pLocal2 - 8 : 0, &pArg3, pArg4);
    if (pLocal3 == pArg4)
    {
        if ((pArg2->n08 += (int)(long long)pArg4) >= 256)
        {
            void* pLocal5 = &pArg1->n34;
            sub_000000014033E450(pLocal5, 1, 0);
        }
        pArg5->p00 = pArg2->p10->p18;
        return pArg4;
    }
    pArg2->n08 += *(int*)((char*)&pLocal3 + 0);
    void* pLocal6 = pArg1;
    void* pLocal7 = sub_00000001439E6E00(pLocal6, 2);
    void* pLocal8 = pArg2->p10;
    Object_1439E3790_4* pLocal9 = (Object_1439E3790_4*)sub_00000001439E6F30(pLocal8 ? (Object_1439E6F30*)((char*)pLocal8 - 8) : 0);
    if (!pLocal9)
    {
        pLocal9 = (Object_1439E3790_4*)pLocal7;
    }
    if (!pLocal3)
    {
        void* pLocal10;
        while (pLocal9 != (void*)((pLocal10 = pArg2->p10) ? (char*)pLocal10 - 8 : 0))
        {
            void* pLocal11 = sub_00000001439E31D0(pLocal9, &pArg3, pArg4);
            if (pLocal11)
            {
                pArg5->p00 = pLocal9->p20;
                pArg2->p10 = pLocal9 ? (Object_1439E3790_3*)(&pLocal9->n08) : 0;
                pArg2->n08 = *(int*)((char*)&pLocal11 + 0);
                return pLocal11;
            }
            pLocal9 = (Object_1439E3790_4*)sub_00000001439E6F30((Object_1439E6F30*)pLocal9);
            if (!pLocal9)
            {
                pLocal9 = (Object_1439E3790_4*)pLocal7;
            }
        }
        return 0;
    }
    else
    {
        pArg5->p00 = pArg2->p10->p18;
        pArg2->p10 = pLocal9 ? (Object_1439E3790_3*)(&pLocal9->n08) : 0;
        pArg2->n08 = 0;
        return pLocal3;
    }
}
