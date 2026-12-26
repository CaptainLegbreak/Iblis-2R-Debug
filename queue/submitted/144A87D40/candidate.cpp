

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A88FA0;
struct Object_144A88FA0_1;
struct Object_144A8A350_2;
struct Object_144A96160;
struct Object_144A87D40;
struct Object_144A87D40_1;
struct Object_144A87D40_2;
struct Object_144A87D40_3;
struct Object_144A87D40_4;
struct Object_144A87D40_5;
struct Object_144A87D40_6;
struct Object_144A87D40_7;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_140339790
{
    Value_140339790(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Value_140339790();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_144A96160
{
    Object_144A96160(void*&&, void*&&, void*, void*, void*, void*);   // 0x0000000144A96160
    Object_144A96160(const Object_144A96160&);
    void* _unk0x00[10];
};
struct Object_144A87D40
{
    void* _unk0x00[3];
};
struct Object_144A87D40_1
{
    long long _unk0x00[6];
};
struct Object_144A87D40_2
{
    long long _unk0x00[6];
};
struct Object_144A87D40_3
{
    long long _unk0x00[6];
};
struct Object_144A87D40_4
{
    long long _unk0x00[6];
};
struct Object_144A87D40_5
{
    long long _unk0x00[6];
};
struct Object_144A87D40_6
{
    long long _unk0x00[6];
};
struct Object_144A87D40_7
{
    long long _unk0x00[5];
};

extern char g_0000000149068D67[];   // 0x0000000149068D67
extern char g_0000000149068D7E[];   // 0x0000000149068D7E
extern char g_0000000149068D7F[];   // 0x0000000149068D7F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool empty(void*);   // 0x00000001403975D0
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000144A88FA0(Object_144A88FA0*, int, Object_144A88FA0_1*, void*, void*);   // 0x0000000144A88FA0
void sub_0000000144A8A350(Object_144A8A350_2*, void*, void*, void*);   // 0x0000000144A8A350
void sub_0000000144A8C0B0(void*, void*);   // 0x0000000144A8C0B0
void sub_0000000144A8C610(void*, Object_144A96160);   // 0x0000000144A8C610
// iblis: differs an object is passed by value
void* sub_0000000144A96A30(void*, void*, void*);   // 0x0000000144A96A30
void* sub_0000000144A96B80(void*, void*, void*);   // 0x0000000144A96B80
void sub_0000000144A99660(void*);   // 0x0000000144A99660
void sub_0000000144A9A0D0(void*);   // 0x0000000144A9A0D0
void sub_0000000144A9A100(void*);   // 0x0000000144A9A100
void sub_0000000144A9A3F0(void*);   // 0x0000000144A9A3F0


struct Entry_144A969C0
{
    Entry_144A969C0(const char*, const Value_1403353E0&);   // 0x0000000144A969C0
    ~Entry_144A969C0();   // 0x0000000144A9A100
    long long _unk0x00[6];
};
struct Pair_144A8C0B0
{
    Pair_144A8C0B0(const Entry_144A969C0&);   // 0x0000000144A8C0B0
    ~Pair_144A8C0B0();   // 0x0000000144A9A0D0
    long long _unk0x00[6];
};

void sub_0000000144A9FD30(void*, const Pair_144A8C0B0&);   // 0x0000000144A9FD30
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000144A9FD30(void*, void*);   // 0x0000000144A9FD30

// 0x0000000144A87D40
void sub_0000000144A87D40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_144A87D40 tLocal1;
    sub_0000000144A99660(&tLocal1);
    unsigned char nLocal4;
    sub_0000000144A9FD30(&tLocal1, Entry_144A969C0("captcha", (empty(pArg5) ? *(const Value_1403353E0*)(void*)&(const Value_1403353E0&)Value_1403353E0((void const*)"bypass", (unsigned long long)Allocator_143E5C680(&nLocal4)) : *(const Value_1403353E0*)(void*)&(const Value_140339790&)Value_140339790(pArg5))));
    Object_144A87D40_4 tLocal6;
    Object_144A87D40_3 tLocal5;
    sub_0000000144A8C0B0(&tLocal5, sub_0000000144A96B80(&tLocal6, (void*)"account_name", pArg3));
    sub_0000000144A9FD30(&tLocal1, &tLocal5);
    sub_0000000144A9A0D0(&tLocal5);
    sub_0000000144A9A100(&tLocal6);
    Object_144A87D40_6 tLocal8;
    Object_144A87D40_5 tLocal7;
    sub_0000000144A8C0B0(&tLocal7, sub_0000000144A96A30(&tLocal8, (void*)"password", pArg4));
    sub_0000000144A9FD30(&tLocal1, &tLocal7);
    sub_0000000144A9A0D0(&tLocal7);
    sub_0000000144A9A100(&tLocal8);
    Object_144A87D40_7 tLocal9;
    sub_0000000144A8C610(&tLocal9, Object_144A96160((void*)((void*)sub_0000000144A88FA0), +pArg1, g_0000000149068D67, g_0000000149068D7E, g_0000000149068D7F, pArg6));
    sub_0000000144A8A350((Object_144A8A350_2*)pArg1, pArg2, &tLocal1, &tLocal9);
    sub_0000000143E2CCA0(&tLocal9);
    sub_0000000144A9A3F0(&tLocal1);
}
