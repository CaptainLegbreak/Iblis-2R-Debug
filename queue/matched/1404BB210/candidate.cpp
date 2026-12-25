// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BB210;
struct Object_1404BB210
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
bool sub_00000001404BBAD0(unsigned char);   // 0x00000001404BBAD0

// 0x00000001404BB210
bool sub_00000001404BB210()
{
    ((Object_1404BB210*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->n04 = 3;
    ((Object_1404BB210*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->a18[1] = (long long)sub_00000001404BBAD0;
    ((Object_1404BB210*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->a08[1] = 0xD45;
    return true;
}
