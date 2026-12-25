// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404032D0;
struct Object_1404032D0
{
    char _unk0x00;
};

bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014040EE00(void*);   // 0x000000014040EE00
int sub_000000014040EF90(int, int);   // 0x000000014040EF90
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
int sub_00000001416CC840();   // 0x00000001416CC840

// 0x00000001404032D0
void* sub_00000001404032D0(int nArg1)
{
    Object_1404032D0 tLocal1 = {};
    bool bLocal2 = sub_000000014040EE00(&tLocal1);
    switch (nArg1)
    {
    case 10:
        return (void*)"AutoMap";
    case 2:
        return (void*)"CharacterStatsPanel";
    case 5:
        return (void*)"ChatPanel";
    case 27:
        return (void*)"HelpPanel";
    case 28:
        return (void*)"HelpButtonPanel";
    case 30:
        return (void*)"HirelingInventoryPanel";
    case 25:
        return (void*)"HoradricCubeLayout";
    case 0:
        return (void*)"HUDPanel";
    case 13:
        return (void*)"ImbueItemsPanel";
    case 1:
        return !sub_000000014036B040() ? (void*)"PlayerInventoryExpansionLayout" : (void*)"PlayerInventoryOriginalLayout";
    case 12:
        return (void*)"ShowItemsPanel";
    case 31:
        return (void*)"LootFilterOptionsPanel";
    case 23:
        return sub_00000001416CC840() == 1 ? (void*)"MessageLogPanel_800x600" : (void*)"MessageLogPanel_640x480";
    case 20:
        return (void*)"MiniMenuPanel";
    case 21:
        return (void*)"PartyPanel";
    case 9:
        return IsFeatureAvailable(bLocal2, sub_000000014040EF90(8, 4)) ? (void*)"PauseLayoutGarden" : (void*)"PauseLayout";
    case 14:
        return !sub_000000014036B040() ? (void*)"QuestLogPanelExpansion" : (void*)"QuestLogPanelOriginal";
    case 15:
        return (void*)"ScrollOfInifuss";
    case 4:
        return (void*)"SkillsTreePanel";
    case 3:
        return (void*)"SkillSelect";
    case 24:
        return !sub_000000014036B040() ? (void*)"BankExpansionLayout" : (void*)"BankOriginalLayout";
    case 22:
        return (void*)"TradeLayout";
    case 11:
        return (void*)"VendorPanelLayout";
    case 19:
        return !sub_000000014036B040() ? (void*)"WaypointsPanelExpansion" : (void*)"WaypointsPanelOriginal";
    }
    return nullptr;
}
