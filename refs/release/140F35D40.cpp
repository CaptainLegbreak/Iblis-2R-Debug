// Starting point from Iblis-2R, Release 0x1403ECAB0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
struct Quest {
    int id;
    unsigned char reserved[32];
    bool found;
    unsigned char padding[747];
    Quest* next;
};
struct QuestList {
    Quest* first;
};
struct Game {
    unsigned char reserved[260];
    unsigned char difficulty;
    unsigned char padding[8403];
    QuestList* quests;
};
void* GetPlayerData(Unit*);
struct Inventory;
Unit*ITEMS_FindQuestItemInInventory(Inventory*pInventory,unsigned code,unsigned char diff);   // 0x0000000140C087C0

// 0x0000000140F35D40
void sub_0000000140F35D40(Game* game, Unit* player)
{
    unsigned char difficulty = game->difficulty;
    void* data = GetPlayerData(player);
    if (((void*)ITEMS_FindQuestItemInInventory((Inventory*)data, 543318626, difficulty))) {
        Quest* quest;
        if (game->quests) {
            for (quest = game->quests->first; quest; quest = quest->next) {
                if (quest->id == 15)
                    goto found;
            }
        }
        quest = nullptr;
        found:
        quest->found = true;
    }

}
