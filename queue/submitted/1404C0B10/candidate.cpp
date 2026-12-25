// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C0B10;
struct Object_1404C0B10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};

struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs only its bytes are used here
unsigned char sub_00000001404BBCA0(unsigned char);   // 0x00000001404BBCA0
void NPCMENU_SetEntryType2(int);   // 0x00000001404C0910
void NPCMENU_SetEntryType3(int);   // 0x00000001404C0990
void NPCMENU_SetEntryType4(int);   // 0x00000001404C0A10
void NPCMENU_SetIdentifyEntry(int);   // 0x00000001404C0A90

// 0x00000001404C0B10
void NPCMENU_ResetHandlers()
{
    NPCMENU_SetEntryType2(11);
    NPCMENU_SetEntryType2(13);
    NPCMENU_SetEntryType2(15);
    NPCMENU_SetEntryType3(3);
    NPCMENU_SetEntryType2(43);
    if ((void*)((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->a18[1] == (void*)sub_00000001404BBCA0)
    {
        ((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->n04 = 3;
    }
    NPCMENU_SetEntryType3(39);
    NPCMENU_SetEntryType4(41);
    NPCMENU_SetEntryType2(21);
    ((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->a08[1] = 0;
    ((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->a18[1] = 0;
    NPCMENU_SetIdentifyEntry(16);
    NPCMENU_SetIdentifyEntry(17);
    NPCMENU_SetIdentifyEntry(18);
    NPCMENU_SetIdentifyEntry(19);
    NPCMENU_SetIdentifyEntry(38);
}
