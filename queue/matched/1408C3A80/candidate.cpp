// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIWidgetStrc;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14040DD50;
struct Object_14069E330;
struct Object_14088DBF0;
struct Object_14088E5E0_3;
struct Object_1409F4B40;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct TipWidget_140603F60;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_1408C3A80;
struct Object_1408C3A80_1;
struct Object_1408C3A80_2;
struct Object_1408C3A80
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
    unsigned char n5DC;                 // 0x5DC
    char _unk0x5DD[0xF];
    unsigned char n5EC;                 // 0x5EC
    char _unk0x5ED[0x7];
    float f5F4;                         // 0x5F4
    char _unk0x5F8[0x28];
    int n620;                           // 0x620
    char _unk0x624[0x4];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xF];
    unsigned char n638;                 // 0x638
};
struct Object_1408C3A80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1408C3A80_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* GetItemInCursor();   // 0x000000014054CA80
bool sub_000000014054F2C0(UNIT*, UNIT*);   // 0x000000014054F2C0
int sub_000000014054FFA0(int);   // 0x000000014054FFA0
bool sub_0000000140550150(void*, void*, unsigned char);   // 0x0000000140550150
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_0000000140698380();   // 0x0000000140698380
void* sub_000000014069E0A0(void*, void*);   // 0x000000014069E0A0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void sub_000000014088E5E0(Object_14088E5E0_3*, UNIT*);   // 0x000000014088E5E0
void sub_000000014088EA30(void*, void*);   // 0x000000014088EA30
bool sub_00000001408AD040();   // 0x00000001408AD040
void sub_00000001408C52E0(void*, void*);   // 0x00000001408C52E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001408C5540(void*, int);   // 0x00000001408C5540
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F90(UNIT*, int);   // 0x0000000140A42F90
int sub_0000000140A45EE0(UNIT*);   // 0x0000000140A45EE0
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
int sub_0000000140A48E60(UNIT*, UNIT*, unsigned char);   // 0x0000000140A48E60
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0

// 0x00000001408C3A80
void sub_00000001408C3A80(Object_1408C3A80* pArg1)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 71);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal2, pArg1->n5D8);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000140A6C8B0(pLocal2, sub_000000014054FFA0(pArg1->n5D8));
    void* pLocal6 = GetItemInCursor();
    bool nLocal7 = (sub_00000001415E72B0(pArg1) || sub_00000001415E72F0((D2UIWidgetStrc*)pArg1)) && !sub_00000001408AD040();
    unsigned char nLocal8 = 1;
    if (pLocal3)
    {
        if (!pLocal6 && nLocal7)
        {
            sub_00000001408C5540(pArg1, 1);
            sub_000000014088EA30(pArg1, pLocal3);
            sub_000000014088E5E0((Object_14088E5E0_3*)pArg1, (UNIT*)pLocal3);
        }
        else
        {
            if (!pArg1->n638 && !pLocal5 && (sub_0000000140A45EE0((UNIT*)pLocal3) || sub_0000000140A45FC0(pLocal3)))
            {
                sub_00000001408C5540(pArg1, 0);
            }
            else
            {
                if (sub_0000000140A42910((UNIT*)pLocal3, (UNIT*)pLocal1, 0, 0, 0, 0, 0) && !sub_00000001406509C0(pLocal3) && sub_0000000140A4A4B0(pLocal3))
                {
                    if (!ITEMSDataTestFlagsDebug((UNIT*)pLocal3, 16, 98, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp"))
                    {
                        sub_00000001408C5540(pArg1, 4);
                    }
                }
                else
                {
                    if (!sub_00000001406509C0(pLocal3))
                    {
                        sub_00000001408C5540(pArg1, 0);
                    }
                }
            }
            sub_000000014088EA30(pArg1, pLocal3);
        }
    }
    else
    {
        if (pLocal5 && sub_0000000140A48E60((UNIT*)pLocal1, (UNIT*)pLocal5, 1) == 2)
        {
            sub_000000014088EA30(pArg1, pLocal5);
            sub_00000001408C5540(pArg1, 0);
            pLocal4 = pLocal5;
        }
        else
        {
            void* pLocal11;
            void* pLocal10 = sub_00000001403576C0((Object_1403576C0_1*)sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal11), (Object_1403576C0_2*)(&((Object_1408C3A80_1*)(&pArg1->n5EC))->n00));
            void* pLocal12 = UISystem::GetPropertyStore();
            if (sub_000000014040C970(pLocal12, (void*)0xF2D7CF8E9CC08212ULL))
            {
                sub_000000014069E0A0(&pLocal10, &pArg1->n5DC);
            }
            Object_1408C3A80_2 tLocal13;
            sub_000000014040DD50((Object_14040DD50*)(&tLocal13));
            tLocal13.n18 = pArg1->n620;
            void* pLocal14 = &pArg1->n628;
            sub_00000001415B6B30((Object_1415B6B30*)pLocal14, (Object_1415B6B30_1*)(&pLocal10), (Object_1415B7510*)(&tLocal13), sub_000000014069E380((Object_14069E330*)pArg1) * pArg1->f5F4);
            if (sub_0000000140336790() && nLocal7 && !pLocal6)
            {
                sub_00000001408C5540(pArg1, 0);
            }
        }
    }
    if (pLocal6 && nLocal7)
    {
        int nLocal16;
        int nLocal17;
        int nLocal18;
        bool nLocal15 = sub_0000000140A42F90((UNIT*)pLocal6, pArg1->n5D8) && sub_0000000140A42910((UNIT*)pLocal6, (UNIT*)pLocal1, 0, &nLocal16, &nLocal17, &nLocal18, pArg1->n5D8);
        if (sub_0000000140698380())
        {
            sub_00000001408C5540(pArg1, 0);
        }
        else
        {
            if (pArg1->n638 && nLocal15 && sub_000000014054F2C0((UNIT*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (UNIT*)pLocal6))
            {
                sub_00000001408C5540(pArg1, 1);
            }
            else
            {
                if (!pArg1->n638 && (nLocal15 || sub_0000000140550150(pLocal6, pLocal3, 1)))
                {
                    sub_00000001408C5540(pArg1, 1);
                }
                else
                {
                    sub_00000001408C5540(pArg1, 0);
                }
            }
        }
    }
    if (!sub_00000001408AD040())
    {
        sub_00000001408C52E0(pArg1, pLocal4);
    }
    sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
}
