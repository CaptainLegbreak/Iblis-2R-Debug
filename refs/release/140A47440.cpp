// Starting point from Iblis-2R, Release 0x14022BB30 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstdint>

struct StatList;
struct StatRecord;
struct Unit {
    int type;
    int classId;
    unsigned char reserved[128];
    StatList* stats;
    unsigned char padding[301];
    unsigned char tableIndex;
};
StatRecord* sub_00000001400DD5D0(unsigned char, int);
int sub_000000014020BB70(StatList*, int, StatRecord*);

struct D2ItemsTxt {
    unsigned char reserved[289];
    unsigned char durability;
    unsigned char noDurability;
};
struct Record_140214DE0;
Record_140214DE0* sub_0000000140214DE0(uint8_t nVersion, uint32_t nIndex);
int sub_000000014020FB70(Unit*);

// 0x0000000140A47440
int sub_0000000140A47440(Unit* unit)
{
    if (!unit || unit->type != 4)
        return 0;
    D2ItemsTxt* item = ((D2ItemsTxt*)sub_0000000140214DE0(unit->tableIndex, unit->classId));
    if (!item || item->noDurability || item->durability <= 0 || !sub_000000014020FB70(unit))
        return 0;
    StatList* stats = unit->stats;
    if (stats) {
        StatRecord* record = sub_00000001400DD5D0(unit->tableIndex, 152);
        if (record && sub_000000014020BB70(stats, 152 << 16, record) > 0)
            return 0;
    }
    return 1;
}
