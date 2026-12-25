// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CFAA0;
struct Object_1434CFAA0_1;
struct Object_1434CFAA0
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
};
struct Object_1434CFAA0_1
{
    void* _unk0x00[4];
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void sub_00000001434D2C10(void*);   // 0x00000001434D2C10

struct Value_1434CFAA0_1
{
    ~Value_1434CFAA0_1();   // 0x00000001434DBC00
    void* _unk0x00[4];
};
Value_1434CFAA0_1 sub_00000001434D2770();   // 0x00000001434D2770

// 0x00000001434CFAA0
void sub_00000001434CFAA0()
{
    if (((Object_1434CFAA0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n54)
    {
        Value_1434CFAA0_1 tLocal1 = sub_00000001434D2770();
        sub_00000001434D2C10(&tLocal1);
    }
}
