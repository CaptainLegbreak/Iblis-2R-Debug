// Starting point from Iblis-2R, Release 0x14022F530 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <algorithm>
// Non-original minimal item-table/unit/bitreader views. The observed eligible-code table contains82 four-byte entries including its final zero entry.
struct ItemData{char p[0x9c];unsigned char realm;};struct Unit{unsigned type;char p4[0xc];ItemData* data;};struct ItemRecord{char p[0x80];unsigned code;char p84[0x139];unsigned char saveRealm;};struct BitReader;
extern const unsigned g_000000014163C480[82];
unsigned sub_00000001419F3AF0(BitReader*,unsigned long long); // 0x00000001419F3AF0
// non-original: the parameter as a one-member struct passed by value, which gives the original's home slots
struct Param0_14022F530 { Unit* value; };
// 0x0000000140A50C70
void sub_0000000140A50C70(Param0_14022F530 unit_p, BitReader* reader, ItemRecord* record, unsigned version){ Unit* unit = unit_p.value;if(version<=99)return;if(version<=101){auto end=g_000000014163C480+82;auto current=std::find(g_000000014163C480,end,record->code);if(current==end)return;}else if(version<104){if(sub_00000001419F3AF0(reader,1))sub_00000001419F3AF0(reader,8);return;}else if(!sub_00000001419F3AF0(reader,1))return;auto realm=sub_00000001419F3AF0(reader,8);if(record->saveRealm&&unit&&unit->type==4&&unit->data)unit->data->realm=(unsigned char)realm;}


