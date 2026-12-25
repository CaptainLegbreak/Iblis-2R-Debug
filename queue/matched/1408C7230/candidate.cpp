// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14055B8A0;
struct Object_1408C7230;
struct Object_1408C7230_1;
struct Object_1408C7230_2;
struct UNIT;
struct Object_1408C7230_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1408C7230_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1408C7230
{
    char _unk0x00[0x80];
};
struct Object_14055B8A0
{
    char _unk0x00[0x80];
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404826E0(int, int, unsigned int, void*, void*);   // 0x00000001404826E0
void* sub_000000014055B880(void*);   // 0x000000014055B880
void* sub_000000014055B8A0(Object_14055B8A0*, void*);   // 0x000000014055B8A0
void* sub_000000014055BB70(void*);   // 0x000000014055BB70
void* sub_000000014055CCD0(void*);   // 0x000000014055CCD0
void sub_000000014055D640(void*);   // 0x000000014055D640
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
void* sub_00000001408C8F90(void*, void*);   // 0x00000001408C8F90
void* sub_00000001408C9460(void*, void*);   // 0x00000001408C9460
void sub_00000001408C9490(void*, void*, unsigned char);   // 0x00000001408C9490
void* sub_00000001408C94D0(void*, void*, void*, void*, unsigned char);   // 0x00000001408C94D0
void* sub_00000001408C9640(void*);   // 0x00000001408C9640
void sub_00000001408C9750(void*);   // 0x00000001408C9750
void* sub_00000001408CA130(void*);   // 0x00000001408CA130
void* sub_00000001408CA410(void*);   // 0x00000001408CA410
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs its verified types are not declared in this unit
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x00000001408C7230
void sub_00000001408C7230()
{
    Object_14055B8A0 tLocal1;
    sub_000000014055CCD0(&tLocal1);
    UNIT* pLocal2 = nullptr;
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(UnitGetControl(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 223)); pLocal3; pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3))
    {
        if (!UnitGetMode((UNIT const*)pLocal3) && sub_0000000140A43D20(pLocal3) == 3)
            sub_000000014055B8A0(&tLocal1, &pLocal3);
        if (sub_0000000140A41D30(pLocal3) == 0x20786F62)
            pLocal2 = pLocal3;
    }
    if (!sub_000000014068AC30(&tLocal1) && pLocal2)
    {
        Object_1408C7230 tLocal4;
        sub_00000001408C9640(&tLocal4);
        Object_1408C7230_1 tLocal5 = {};
        unsigned char nLocal6 = tLocal5.n00;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_000000014055BB70(&tLocal1);
        void* pLocal9 = sub_000000014055B880(&tLocal1);
        sub_00000001408C9490(pLocal9, pLocal8, nLocal7);
        Object_1408C7230_2 tLocal10 = {};
        unsigned char nLocal11 = tLocal10.n00;
        unsigned char nLocal12 = nLocal11;
        unsigned char nLocal13 = nLocal12;
        void* pLocal14;
        void* pLocal15 = *(void**)sub_00000001408C8F90(&pLocal14, &tLocal4);
        void* pLocal16 = pLocal15;
        void* pLocal17 = pLocal16;
        void* pLocal18 = sub_000000014055BB70(&tLocal1);
        void* pLocal19 = sub_000000014055B880(&tLocal1);
        void* pLocal20;
        sub_00000001408C94D0(&pLocal20, pLocal19, pLocal18, pLocal17, nLocal13);
        int nLocal21 = sub_00000001409F7610(pLocal2);
        void* pLocal22 = sub_00000001408CA410(&tLocal4);
        void* pLocal23 = sub_00000001408CA130(&tLocal4);
        void* pLocal24 = sub_00000001408C9460(pLocal23, pLocal22);
        void* pLocal25 = sub_00000001408CA130(&tLocal4);
        int nLocal26 = nLocal21;
        int nLocal27 = nLocal26;
        int nLocal28 = nLocal27;
        int nLocal29 = nLocal28;
        int nLocal30 = sub_0000000140A43D20(pLocal2);
        int nLocal31 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HoradricCubePanel.cpp", 239);
        sub_00000001404826E0(nLocal31, nLocal30, nLocal29, pLocal25, pLocal24);
        sub_00000001408C9750(&tLocal4);
    }
    sub_000000014055D640(&tLocal1);
}
