// Starting point from Iblis-2R, Release 0x1400DF180 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#pragma pack(push,1)
struct Packet {unsigned char prefix[5],type;unsigned short a,b;unsigned char c,d;};
#pragma pack(pop)
struct Event {unsigned a,z4,b,zC;unsigned long long c,type,z20;unsigned long long kind;unsigned payload[2];Event():z4(0),zC(0),type(2),z20(0),kind(4),payload{0,0}{}};
struct D2UnitStrc;
struct EventArgs_1400B5960;
int sub_0000000140A26260(int nEvent, D2UnitStrc* pUnit, EventArgs_1400B5960* pArgs, int nValue, int nAltValue);   // 0x0000000140A26260
// Inferred packet event layout, unknown original class identity.
// 0x00000001404F3E80
void sub_00000001404F3E80(void* self,const Packet* packet)
{
 D2_ASSERT(self);Event event;event.a=packet->a;event.b=packet->b;event.c=packet->c;event.payload[0]=packet->d;
 sub_0000000140A26260(packet->type, (D2UnitStrc*)self, (EventArgs_1400B5960*)(reinterpret_cast<int*>(&event)), 1, 0);
}


