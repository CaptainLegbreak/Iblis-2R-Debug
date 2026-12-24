// Starting point from Iblis-2R, Release 0x1400DE840 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct EventData_1400DE840 { unsigned char pad[6]; unsigned char type,index,value; };
struct D2UnitStrc;
struct EventArgs_1400B5960;
int sub_0000000140A26260(int nEvent, D2UnitStrc* pUnit, EventArgs_1400B5960* pArgs, int nValue, int nAltValue);   // 0x0000000140A26260
// 0x00000001404F2F00
void sub_00000001404F2F00(void* context,const EventData_1400DE840* event)
{
 D2_ASSERT(context);
 struct Data { int nIndex,nUnused; unsigned long long nValue; int tail[10]; } data;
 data.nIndex=event->index; data.nUnused=0; data.nValue=event->value;
 for(int i=0;i<10;++i)data.tail[i]=0;
 sub_0000000140A26260(event->type, (D2UnitStrc*)context, (EventArgs_1400B5960*)((int*)&data), 1, 0);
}

