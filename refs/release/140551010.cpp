// Starting point from Iblis-2R, Release 0x14013D030 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

struct Unit;struct D2UnitStrc;struct Widget;
extern bool g_0000000141DDF000[];
inline bool IsFeatureEnabled(int nId) { return g_0000000141DDF000[nId]; }
Widget* sub_00000001401A98F0();
Unit* sub_000000014006B290(int);
Unit* sub_0000000140A71480(Unit*); // 0x0000000140A71480
unsigned char sub_00000001401A79E0(Widget*);
struct Optional{int value;bool engaged;};
struct Request_14013D160;
bool sub_000000014013D160(uint8_t nSlot, Unit* pTarget, Request_14013D160* pRequest);
int ITEMS_GetBaseCode(Unit*);
extern int g_PlayerIndex;
// Non-original tab/optional source names; actual guarded UI branches.
// 0x0000000140551010
bool sub_0000000140551010(Unit*unit){if(!IsFeatureEnabled(25)){if(!IsFeatureEnabled(24))return false;auto widget=sub_00000001401A98F0();auto player=sub_000000014006B290(g_PlayerIndex);if(!sub_0000000140A71480(player)||!widget)return false;switch(sub_00000001401A79E0(widget)){case 2:case 3:case 4:break;default:return false;}}Optional value;value.engaged=false;if(!sub_000000014013D160(3, unit, (Request_14013D160*)&value))return false;if(ITEMS_GetBaseCode(unit)==0x20786f62)return false;return true;}


