// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BB110;
struct Object_1404BB110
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
void sub_00000001404BDA40(unsigned char);   // 0x00000001404BDA40

// 0x00000001404BB110
bool sub_00000001404BB110()
{
    ((Object_1404BB110*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)39))->n04 = 4;
    ((Object_1404BB110*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)39))->a18[2] = (long long)sub_00000001404BDA40;
    ((Object_1404BB110*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)39))->a08[2] = 0x58DC;
    return true;
}
