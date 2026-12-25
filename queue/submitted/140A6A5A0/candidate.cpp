// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6A5A0;
struct UNIT;
struct Object_140A6A5A0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x38];
    int n48;                                // 0x48
};
struct UNIT
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A04A10(void*);   // 0x0000000140A04A10
void* sub_0000000140A04A20(void*);   // 0x0000000140A04A20
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void* sub_0000000140A6A660();   // 0x0000000140A6A660
void sub_0000000140A803A0(void*);   // 0x0000000140A803A0

// 0x0000000140A6A5A0
void* sub_0000000140A6A5A0(UNIT* pArg1)
{
    sub_0000000140A803A0(sub_0000000140A04A20(&pArg1->n90));
    void* pLocal1 = sub_0000000140A04A10(&pArg1->n90);
    void* pLocal2 = sub_0000000140A6A660();
    sub_00000001404AD310(pLocal1, pLocal2);
    Object_140A6A5A0* pLocal3 = (Object_140A6A5A0*)sub_0000000140A09B20(sub_0000000140A04A10(&pArg1->n90));
    pLocal3->p08 = pArg1;
    pLocal3->n48 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 542);
    return pLocal3;
}
