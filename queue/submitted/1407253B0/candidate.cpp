// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140725340_2;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct Object_142A47E70;
struct UNIT;
struct Object_1407253B0;
struct Object_1407253B0_1;
struct Object_1407253B0_2;
struct Object_1407253B0_2;
struct Object_1407253B0_4;
struct Object_1407253B0_5;
struct Object_1407253B0_5;
struct Object_1407253B0_5;
struct Object_1407253B0_5;
struct Object_1407253B0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};
struct Object_1407253B0_1
{
    void* _unk0x00[2];
};
struct Object_1407253B0_2
{
    char _unk0x00[0xD1];
    unsigned char nD1;                  // 0xD1
    char _unk0xD2[0x186];
};
struct Object_1407253B0_4
{
    void* _unk0x00[5];
};
struct Object_1407253B0_5
{
    void* _unk0x00[2];
};

extern char g_0000000145C8056A[];   // 0x0000000145C8056A
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140452380();   // 0x0000000140452380
void* GetItemInCursor();   // 0x000000014054CA80
int sub_00000001406509C0(void*);   // 0x00000001406509C0
void* sub_0000000140725340(Object_140725340_2*, void*, int);   // 0x0000000140725340
void* sub_0000000140725870(void*, void*, UNIT*);   // 0x0000000140725870
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_000000014158FB40(void*, Object_1407253B0_5, void*, void*);   // 0x000000014158FB40
// iblis: differs a struct is passed by value
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

// 0x00000001407253B0
void sub_00000001407253B0(Object_1407253B0* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A6E210(UNITS_GetInventory((Object_1409F4B40*)sub_000000014088DBF0((Object_14088DBF0*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 763), nArg2);
    if (sub_0000000140363840(&pArg1->n558) > (void*)0 && pLocal1 && !sub_00000001406509C0(pLocal1) && !GetItemInCursor())
    {
        Object_1407253B0_1 tLocal2;
        sub_0000000140725340((Object_140725340_2*)pArg1, &tLocal2, nArg2);
        Object_1407253B0_2 tLocal3;
        tLocal3 = *(Object_1407253B0_2*)g_000000014ABD0140;
        unsigned char nLocal4 = 0;
        if (GetRenderingToHD() && sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452380()) && !sub_0000000140336790())
        {
            Object_1407253B0_4 tLocal5;
            sub_0000000140725870(pArg1, &tLocal5, (UNIT*)pLocal1);
            if (sub_0000000140363840(&tLocal5) > (void*)0)
            {
                tLocal3.nD1 = 1;
            }
            void* pLocal6 = c_str(&tLocal5);
            Object_1407253B0_5 tLocal7;
            tLocal7 = *(Object_1407253B0_5*)(&tLocal2);
            Object_1407253B0_5 tLocal8;
            tLocal8 = tLocal7;
            void* pLocal9 = c_str(&pArg1->n558);
            sub_000000014158FB40(pLocal9, tLocal8, &tLocal3, pLocal6);
            nLocal4 = 1;
            FreeBuffer(*(Buffer*)(&tLocal5));
        }
        if (!nLocal4)
        {
            Object_1407253B0_5 tLocal10;
            tLocal10 = *(Object_1407253B0_5*)(&tLocal2);
            void* pLocal11 = c_str(&pArg1->n558);
            sub_000000014158FB40(pLocal11, tLocal10, &tLocal3, g_0000000145C8056A);
        }
    }
}
