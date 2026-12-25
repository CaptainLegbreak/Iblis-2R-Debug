// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C0990;
struct Object_1404C0990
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

// 0x00000001404C0990
void NPCMENU_SetEntryType3(int nArg1)
{
    ((Object_1404C0990*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 = 3;
    ((Object_1404C0990*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[3] = 0;
    ((Object_1404C0990*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[3] = 0;
}
