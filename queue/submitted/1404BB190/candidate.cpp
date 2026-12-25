// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404BB190;
struct Object_1404BB190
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

// 0x00000001404BB190
bool sub_00000001404BB190()
{
    ((Object_1404BB190*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)41))->n04 = 5;
    ((Object_1404BB190*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)41))->a18[3] = (long long)sub_00000001404BDA40;
    ((Object_1404BB190*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)41))->a08[3] = 0x58DD;
    return true;
}
