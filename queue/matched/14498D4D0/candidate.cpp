// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1449BC3B0;
struct Object_144A13030;
struct Object_14498D4D0;
struct Object_14498D4D0_1;
struct Object_1449BC3B0
{
    Object_1449BC3B0(void*&&, void*&&, void*, void*, void*);   // 0x00000001449BC3B0
    Object_1449BC3B0(const Object_1449BC3B0&);
    void* _unk0x00[13];
};
struct Object_14498D4D0
{
    long long _unk0x00[5];
};
struct Object_14498D4D0_1
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_000000014498F430(void*, void*, int, void*);   // 0x000000014498F430
void sub_00000001449A0060(void*, Object_1449BC3B0);   // 0x00000001449A0060
// iblis: differs an object is passed by value
void sub_0000000144A13030(Object_144A13030*, void*);   // 0x0000000144A13030
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900

// 0x000000014498D4D0
void sub_000000014498D4D0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_14498D4D0 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A271D0(pArg2, &tLocal1);
    Object_14498D4D0_1 tLocal2;
    sub_00000001449A0060(&tLocal2, Object_1449BC3B0((void*)((void*)sub_000000014498F430), +pArg1, &tLocal1, &nArg3, sub_0000000144817620(pArg4)));
    sub_0000000144A13030((Object_144A13030*)pArg1, &tLocal2);
    ((sub_0000000140064930_Slot*)(&tLocal2))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    sub_0000000144BFB900(&tLocal1);
}
