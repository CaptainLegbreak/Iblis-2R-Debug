// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140431790;
struct Object_1404448D0;
struct Object_14044F180;
struct Object_1405821C0;
struct Object_1405821C0
{
    Object_1405821C0(unsigned char);   // 0x00000001405821C0
    Object_1405821C0(const Object_1405821C0&);
    void* _unk0x00[5];
};
struct Object_140431790
{
    Object_140431790(void*);   // 0x0000000140431790
    Object_140431790(const Object_140431790&);
    void* _unk0x00[5];
};

struct Static_1404448D0
{
    Static_1404448D0(void*, Object_1405821C0);   // 0x00000001404448D0
    // iblis: differs an object is passed by value
    ~Static_1404448D0();   // 0x00000001404462C0
    void* _unk0x00[1];
};
struct Object_142A47C40
{
    void sub_0000000142A47C40(int);   // 0x0000000142A47C40
    void* _unk0x00[1];
};
struct Object_142A47CA0
{
    void sub_0000000142A47CA0(int, int);   // 0x0000000142A47CA0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149DCD674;   // 0x0000000149DCD674
void sub_000000014044F180(Object_14044F180*, Object_140431790);   // 0x000000014044F180
// iblis: differs an object is passed by value
int sub_00000001406C3410();   // 0x00000001406C3410

// 0x0000000140580220
void* sub_0000000140580220()
{
    static Static_1404448D0 s_t149DCD680((void*)"NPC Speech", Object_1405821C0(g_0000000149DCD674));
    ((Object_142A47C40*)(&s_t149DCD680))->sub_0000000142A47C40(2);
    ((Object_142A47CA0*)(&s_t149DCD680))->sub_0000000142A47CA0(0, 2);
    sub_000000014044F180((Object_14044F180*)(&s_t149DCD680), Object_140431790((void*)sub_00000001406C3410));
    return &s_t149DCD680;
}
