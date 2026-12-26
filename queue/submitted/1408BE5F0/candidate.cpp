// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357790_1;
struct Object_1403916E0_1;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_14069E330;
struct Object_140892700;
struct Object_140892700_1;
struct Object_1408BE5F0;
struct Object_1408BE5F0_1;
struct Object_1408BE5F0_2;
struct Object_1408BE5F0_3;
struct Object_1408BE5F0_4;
struct Object_1408BE5F0
{
    void* p00;                          // 0x00
};
struct Object_1408BE5F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BE5F0_2
{
    void* p00;                          // 0x00
};
struct Object_1408BE5F0_3
{
    char _unk0x00[0x628];
    int n628;                           // 0x628
    int n62C;                           // 0x62C
};
struct Object_1408BE5F0_4
{
    void* p00;                          // 0x00
};

void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014041CDC0(Object_14041CDC0_1*, Object_14041CDC0_2*);   // 0x000000014041CDC0
void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
void* sub_000000014041E3D0(void*);   // 0x000000014041E3D0
void* GetItemInCursor();   // 0x000000014054CA80
void* sub_0000000140698380();   // 0x0000000140698380
void* sub_0000000140892700(Object_140892700*, Object_140892700_1*);   // 0x0000000140892700
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the records it takes are written out in this unit
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0

// 0x00000001408BE5F0
void* sub_00000001408BE5F0(Object_1408BE5F0_3* pArg1, Object_1408BE5F0_4* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = sub_0000000140357670((Object_140357670_1*)(&pArg3), (Object_140357670_2*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal2));
    void* pLocal3 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal1));
    void* pLocal5;
    void* pLocal4 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal3), (Object_14041CF60_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal5)));
    Object_1408BE5F0 tLocal6;
    tLocal6.p00 = sub_000000014041E3D0(&pLocal4);
    void* pLocal7 = GetItemInCursor();
    if (pLocal7 && !sub_0000000140698380())
    {
        unsigned char nLocal9;
        unsigned char nLocal8;
        sub_0000000140A42040(pLocal7, &nLocal8, &nLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
        Object_1408BE5F0_1 tLocal10;
        tLocal10.n00 = nLocal8;
        tLocal10.n04 = nLocal9;
        void* pLocal11 = sub_00000001403916E0((Object_1403916E0_1*)(&tLocal10));
        void* pLocal13;
        void* pLocal12 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal11), (Object_14041CDC0_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal13)));
        void* pLocal14 = sub_000000014041E3D0(&pLocal12);
        void* pLocal15 = sub_0000000140357790((Object_140357790_1*)(&pLocal14), 4);
        void* pLocal16 = sub_00000001403576C0((Object_1403576C0_1*)(&pArg3), (Object_1403576C0_2*)(&pLocal15));
        void* pLocal18;
        void* pLocal17 = sub_0000000140357670((Object_140357670_1*)(&pLocal16), (Object_140357670_2*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal18));
        void* pLocal19 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal17));
        void* pLocal21;
        void* pLocal20 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal19), (Object_14041CF60_2*)sub_0000000140892700((Object_140892700*)pArg1, (Object_140892700_1*)(&pLocal21)));
        Object_1408BE5F0_2 tLocal22;
        tLocal22.p00 = sub_000000014041E3D0(&pLocal20);
        if (!(nLocal8 % 2))
        {
            *(int*)((char*)&tLocal6 + 0) = *(int*)((char*)&tLocal22 + 0);
        }
        if (nLocal8 == pArg1->n628)
        {
            *(int*)((char*)&tLocal6 + 0) = pArg1->n628 / 2;
        }
        if (!(nLocal9 % 2))
        {
            *(int*)((char*)&tLocal6 + 4) = *(int*)((char*)&tLocal22 + 4);
        }
        if (nLocal9 == pArg1->n62C)
        {
            *(int*)((char*)&tLocal6 + 4) = pArg1->n62C / 2;
        }
        if (nLocal8 > 1)
        {
            *(int*)((char*)&tLocal6 + 0) = *(int*)((char*)&tLocal6 + 0) - nLocal8 / 2 < 0 ? 0 : *(int*)((char*)&tLocal6 + 0) - nLocal8 / 2;
        }
        if (nLocal9 > 1)
        {
            *(int*)((char*)&tLocal6 + 4) = *(int*)((char*)&tLocal6 + 4) - nLocal9 / 2 < 0 ? 0 : *(int*)((char*)&tLocal6 + 4) - nLocal9 / 2;
        }
    }
    pArg2->p00 = tLocal6.p00;
    return pArg2;
}
