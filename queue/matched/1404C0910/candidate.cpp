// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C0910;
struct Object_1404C0910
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

// 0x00000001404C0910
void NPCMENU_SetEntryType2(int nArg1)
{
    ((Object_1404C0910*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 = 2;
    ((Object_1404C0910*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[2] = 0;
    ((Object_1404C0910*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[2] = 0;
}
