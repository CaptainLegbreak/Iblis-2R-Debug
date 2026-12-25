// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Arg_14494D470;
struct Object_144946020;
struct Object_144946020_1;
struct Arg_14494D470
{
    Arg_14494D470(void*, void*);   // 0x000000014494D470
    Arg_14494D470(const Arg_14494D470&);
    char _unk0x00[0x48];
};
struct Object_144946020_1
{
    char _unk0x00[0x28];
};
struct Object_144946020
{
    char _unk0x00[0x20];
};

void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_0000000144948230(void*, Arg_14494D470);   // 0x0000000144948230
void* sub_0000000144953C30(void*);   // 0x0000000144953C30
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144D9EF60(void*, void*);   // 0x0000000144D9EF60
void* sub_0000000144DA5100(void*);   // 0x0000000144DA5100
void sub_0000000144DA5150(void*);   // 0x0000000144DA5150
void sub_0000000144DB0800(int, void*, void*, void*);   // 0x0000000144DB0800

// 0x0000000144946020
void sub_0000000144946020(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144946020 tLocal1;
    sub_0000000144DA5100(&tLocal1);
    void* pLocal2 = sub_0000000144953C30(&tLocal1);
    sub_0000000144D9EF60(pLocal2, pArg2);
    Object_144946020_1 tLocal3;
    sub_0000000144948230(&tLocal3, Arg_14494D470(pArg3, &tLocal1));
    sub_0000000144DB0800(sub_0000000144A13080(pArg1), &tLocal1, &tLocal3, nullptr);
    sub_00000001447FF060(&tLocal3);
    sub_0000000144DA5150(&tLocal1);
}
