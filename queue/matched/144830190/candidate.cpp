// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144835560;
struct Object_144A13030;
struct Object_144830190;
struct Object_144830190_1;
struct Object_144835560
{
    Object_144835560(void*&&, void*&&, void*, void*, void*);   // 0x0000000144835560
    Object_144835560(const Object_144835560&);
    void* _unk0x00[15];
};
struct Object_144830190
{
    long long _unk0x00[5];
};
struct Object_144830190_1
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144830930(void*, void*, void*, void*);   // 0x0000000144830930
void sub_00000001448321B0(void*, Object_144835560);   // 0x00000001448321B0
// iblis: differs an object is passed by value
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900

// 0x0000000144830190
void sub_0000000144830190(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144830190 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A271D0(pArg2, &tLocal1);
    Object_144830190_1 tLocal2;
    sub_00000001448321B0(&tLocal2, Object_144835560((void*)((void*)sub_0000000144830930), +pArg1, &tLocal1, pArg3, sub_0000000144817620(pArg4)));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal2);
    ((sub_0000000140064930_Slot*)(&tLocal2))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000144BFB900(&tLocal1);
}
