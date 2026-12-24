// Starting point from Iblis-2R, Release 0x1402E9F00 (another build of the same source): right about what the function does, not about Debug's exact form.
// Source by chat 2r-lanes0709-esk (esk), released as a near miss; it matches since match.py learned more of what link-time code generation does.
#include "D2Assert.h"
struct Game {char pad[0x106];unsigned char version;};
struct Object {char pad[0x2B0];Game* game;unsigned char current;unsigned char previous;};
struct Tables {char pad[0x108];int count;};
struct D2DataTablesSlotStrc {Tables* pDataTables;void* pUnused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
#line 1946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
inline int Count(Game* game){auto version=game->version;D2_ASSERT(ptClient);return g_aDataTables[version].pDataTables->count;}
// 0x0000000140C83830
void sub_0000000140C83830(Object* object,unsigned char index) {
#line 1950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
 D2_ASSERT(ptGame);
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
 D2_ASSERT(bAct < DataTablesGetNumActs(ptGame->gameVersion));
 object->previous=object->current;object->current=index;
}
