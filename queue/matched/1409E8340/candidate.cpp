// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void sub_00000001409EA330(void*);   // 0x00000001409EA330
void sub_00000001409EA510(UNIT*, int);   // 0x00000001409EA510
void sub_00000001409EAC40(UNIT*);   // 0x00000001409EAC40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140A36420(void*, int, int, int, int, int);   // 0x0000000140A36420
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0

// 0x00000001409E8340
void sub_00000001409E8340(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (nArg2 != 0 || UnitGetType(pArg1) != 1)
    {
        sub_00000001409EAC40(pArg1);
        sub_0000000140A36420(pLocal1->p20, (unsigned short)(pLocal1->n00 >> 16), (unsigned short)(pLocal1->n04 >> 16), 3, 3, 0x8000);
    }
    else
    {
        sub_00000001409EA510(pArg1, 1);
        sub_00000001409E9FC0(pArg1, 5);
        PATH_SetFootprintCollisionMask(pLocal1, 0x8000);
        sub_00000001409EA330(pArg1);
    }
    sub_0000000140A658C0(pLocal1);
}
