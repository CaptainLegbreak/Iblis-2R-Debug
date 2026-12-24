struct Quest {
    unsigned char reserved[17];
    unsigned char active;
    unsigned char padding[2];
    unsigned char state;
};
bool sub_0000000140F1E140(void*, Quest*); // 0x0000000140F1E140
void QUESTS_CreateTimer(Quest*, bool (*)(void*, Quest*), int); // 0x0000000140D9F7B0

// 0x0000000140F1E6C0
bool sub_0000000140F1E6C0(Quest* quest)
{
    if (quest->state == 0 && quest->active == 1)
        QUESTS_CreateTimer(quest, sub_0000000140F1E140, 20);
    return true;
}
