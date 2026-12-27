// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434E65A0_1;
struct bcFileWatcherImpl;
struct sub_000000014033A950_Object;
struct Object_1434D0DF0;
struct Object_1434D0DF0_1;
struct Object_1434D0DF0_2;
struct Object_1434D0DF0_3;
struct Object_1434D0DF0_4;
struct Object_1434D0DF0_5;
struct Object_1434D0DF0
{
    char _unk0x00[0x54];
    unsigned char n54;                      // 0x54
    char _unk0x55[0xDB];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x3F];
    unsigned char n1C0;                     // 0x1C0
};
struct Object_1434D0DF0_1
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    unsigned char n20;                      // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                      // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[3];
};
struct Object_1434D0DF0_2
{
    void* _unk0x00[3];
};
struct Object_1434D0DF0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1434D0DF0_4
{
    long long _unk0x00[3];
};
struct Object_1434D0DF0_5
{
    void* _unk0x00[3];
};

struct Class_1434DCD40
{
    void* operator->();                     // 0x00000001434DCD40
    void* _unk0x00[1];
};
struct Scoped_1434D0C70_2
{
    ~Scoped_1434D0C70_2();                  // 0x00000001412C7800
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
bool sub_00000001434DC500(void*, void*);   // 0x00000001434DC500
void* sub_00000001434DCCB0(void*);   // 0x00000001434DCCB0
int sub_00000001434DFE20(void*);   // 0x00000001434DFE20
void* sub_00000001434E56F0(void*, void*);   // 0x00000001434E56F0
void sub_00000001434E6110(void*, void*);   // 0x00000001434E6110
void* sub_00000001434E65A0(Object_1434E65A0_1*, void*);   // 0x00000001434E65A0
void sub_00000001434E6710(void*, void*, void*);   // 0x00000001434E6710
void bcStopFileWatcher(bcFileWatcherImpl**);   // 0x00000001437AE4E0

struct Class_1434D0DF0_0
{
    Class_1434D0DF0_0(void*);               // 0x0000000140339D20
    ~Class_1434D0DF0_0();                   // 0x000000014033A950
    void* a00;
};
struct Class_1434D0DF0_1
{
    Class_1434D0DF0_1(void*);               // 0x00000001412B0020
    ~Class_1434D0DF0_1();                   // 0x00000001412C7800
    void* a00;
};
struct Iter_1434D0DF0 { void* a00[3]; };
void sub_00000001434E5BC0(void*, void*, Iter_1434D0DF0);   // 0x00000001434E5BC0

// 0x00000001434D0DF0
void sub_00000001434D0DF0(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = sub_00000001434DFE20(pArg1);
    if (((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n54)
    {
        Class_1434D0DF0_0 tLock(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n1C0);
        Iter_1434D0DF0 tIter;
        sub_00000001434E6710(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n180, &tIter, &nLocal1);
        Object_1434D0DF0_2 tLocal4;
        if (sub_00000001434DC500(&tIter, sub_00000001434E56F0(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n180, &tLocal4)))
        {
            bcStopFileWatcher((bcFileWatcherImpl**)(&((Object_1434D0DF0_3*)sub_00000001434DCCB0(&tIter))->n08));
            Iter_1434D0DF0 tIter2 = tIter;
            Object_1434D0DF0_5 tLocal5;
            sub_00000001434E5BC0(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n180, &tLocal5, tIter2);
        }
    }
    Class_1434D0DF0_1 tLock2(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    sub_00000001434E65A0((Object_1434E65A0_1*)(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130), &pArg1);
    sub_00000001434E6110(&((Object_1434D0DF0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n158, &nLocal1);
}
