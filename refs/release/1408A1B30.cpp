// Starting point from Iblis-2R, Release 0x1401BDD40 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct Object_1401B5340;
int sub_000000014072EB70(Object_1401B5340*,int,int); // 0x000000014072EB70
struct Registry_140244490;
Registry_140244490* Events();   // 0x0000000140A2E750
struct Packet{Object_1401B5340* unit;int id,roll,unknown;bool enabled;};
void Notify(char*,const Packet*); // 0x00000001403A02E0
struct Seed{unsigned low,high;};
// 0x00000001408A1B30
int sub_00000001408A1B30(Object_1401B5340* unit,int id,int extra){{Packet packet;packet.unknown=-1;packet.unit=unit;packet.id=id;D2_ASSERT(unit);auto seed=reinterpret_cast<Seed*>(reinterpret_cast<char*>(unit)+0x28);unsigned long long value=static_cast<unsigned long long>(seed->low)*0x6AC690C5ull+seed->high;packet.enabled=true;seed->low=static_cast<unsigned>(value);seed->high=static_cast<unsigned>(value>>32);packet.roll=static_cast<unsigned>(value)&1;auto manager=((char*)Events());Notify(manager+0x288,&packet);}return sub_000000014072EB70(unit,id,extra);}

