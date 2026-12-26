// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CC2F30;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452A9480;
struct Object_1452A9720;
struct Object_1452A9720_1;
struct Object_1452A9720
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Stream_1403BD140 { char c; };
struct Object_1452A9720_1
{
    void sub_00000001452A9720(void* pArg2, void* pArg3);
    unsigned char n00;                  // 0x00
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
Stream_1403BD140& operator<<(Stream_1403BD140&, const unsigned char&);   // 0x00000001403BD140
// iblis: differs the operator itself
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001452A9480(void*, Object_1452A9480*);   // 0x00000001452A9480

// 0x00000001452A9720
void Object_1452A9720_1::sub_00000001452A9720(void* pArg2, void* pArg3)
{
    if (!sub_0000000143CC2F30((Object_143CC2F30*)pArg2) && sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_1452A9720 tLocal1;
        sub_0000000145127D70((Object_145127D70*)(&tLocal1), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\game_version_impl.cpp", 391);
        sub_00000001452A9480(sub_00000001403BD1A0(&(*(Stream_1403BD140*)sub_00000001403BD1A0(&tLocal1.n68, (void*)"SetGameVersion(") << this->n00), (void*)") failed: "), (Object_1452A9480*)pArg2);
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
}
