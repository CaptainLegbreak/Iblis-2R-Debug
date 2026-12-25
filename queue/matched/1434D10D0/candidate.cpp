// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434E6C90;
struct Object_1434D10D0;
struct Object_1434D10D0_1;
struct Object_1434D10D0_2;
struct Object_1434D10D0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x47];
    unsigned char n178;                 // 0x178
};
struct Object_1434D10D0_1
{
    void* _unk0x00[2];
};
struct Object_1434D10D0_2
{
    unsigned char n00;                  // 0x00
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
bool sub_00000001419B5AD0(void*, void*);   // 0x00000001419B5AD0
void* sub_00000001434E58F0(void*, void*);   // 0x00000001434E58F0
void* sub_00000001434E6C90(Object_1434E6C90*, void*, void**);   // 0x00000001434E6C90

// a local with a destructor
struct Scoped_1434D10D0_1
{
    Scoped_1434D10D0_1(void*);   // 0x00000001412B0020
    ~Scoped_1434D10D0_1();   // 0x00000001412C7800
    void* a00;
};
// 0x00000001434D10D0
unsigned char sub_00000001434D10D0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Scoped_1434D10D0_1 pLocal1(&((Object_1434D10D0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    void* pLocal3;
    Object_1434D10D0_1 tLocal5;
    unsigned char nLocal4 = (unsigned char)sub_00000001419B5AD0(sub_00000001434E6C90((Object_1434E6C90*)(&((Object_1434D10D0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130), &tLocal5, &pArg1), &((Object_1434D10D0_2*)sub_00000001434E58F0(&((Object_1434D10D0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130, &pLocal3))->n00);
    return nLocal4;
}
