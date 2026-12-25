// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1407262E0;
struct Object_1407262E0_1;
struct Object_1407262E0_2;
struct UNIT;
struct Object_1407262E0_2
{
    void* _unk0x00[8];
};
struct Object_1407262E0_1
{
    void* _unk0x00[8];
};
struct Object_1407262E0
{
    char _unk0x00[0x10];
};

void sub_0000000140483020(void*, void*, void*, unsigned char);   // 0x0000000140483020
void sub_0000000140553760();   // 0x0000000140553760
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void* sub_000000014088DBF0(void*);   // 0x000000014088DBF0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
int sub_0000000140A6EA40(void*, void*, void*, void*, void*);   // 0x0000000140A6EA40

// 0x00000001407262E0
void sub_00000001407262E0(void* pArg1)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014088DBF0(pArg1);
    if (INVENTORYGetHandItem(UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 0x426)))
        return;
    int nLocal2 = 0;
    Object_1407262E0 tLocal3;
    Object_1407262E0_1 tLocal4;
    Object_1407262E0_2 tLocal5;
    if (sub_0000000140A6EA40(pLocal1, &tLocal4, &tLocal5, &tLocal3, &nLocal2) && nLocal2 > 0)
    {
        sub_0000000140483020(&tLocal4, &tLocal5, &tLocal3, (unsigned char)nLocal2);
        sub_0000000140601530(235, nullptr, 0, 0, 0);
        sub_0000000140553760();
    }
}
