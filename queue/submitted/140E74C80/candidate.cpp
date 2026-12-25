// Ends state 114 on a unit with its stat list.
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830

// 0x0000000140E74C80
void sub_0000000140E74C80(UNIT* hUnit)
{
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 114);
    if (hStatList)
    {
        sub_00000001409160B0_Forward(hUnit, hStatList);
        sub_00000001409147C0(UnitGetGameVersion(hUnit), hStatList);
    }
}
