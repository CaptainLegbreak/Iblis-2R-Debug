// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D0660;
struct UNIT;
struct Object_1404D0660
{
    char _unk0x00[0x200];
};

void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
void* sub_0000000140A441D0(UNIT*);   // 0x0000000140A441D0
int sub_0000000140F44B20();   // 0x0000000140F44B20
void sub_0000000140F4D040(void*, void*, void*, int, int);   // 0x0000000140F4D040
// iblis: differs the function keeps 4 parameters

// 0x00000001404D0660
bool sub_00000001404D0660(UNIT* pArg1, void* pArg2, void* pArg3)
{
    if (ITEMS_CheckItemFlag(pArg1, 0x1000000, 129, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        Object_1404D0660 tLocal1;
        sub_00000001403BE0F0(&tLocal1, sub_0000000140A441D0(pArg1));
        sub_0000000140F4D040(pArg2, &tLocal1, pArg3, sub_0000000140F44B20(), 1);
        return true;
    }
    return false;
}
