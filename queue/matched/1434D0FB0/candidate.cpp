// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434E65A0_1;
struct Object_1434E6C90;
struct Object_1434D0FB0;
struct Object_1434D0FB0_1;
struct Object_1434D0FB0_2;
struct Object_1434D0FB0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x47];
    unsigned char n178;                 // 0x178
};
struct Object_1434D0FB0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D0FB0_2
{
    void* _unk0x00[3];
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
bool sub_00000001419B5AD0(void*, void*);   // 0x00000001419B5AD0
void* sub_00000001434D8010(void*, void*, void*);   // 0x00000001434D8010
void* sub_00000001434E58F0(void*, void*);   // 0x00000001434E58F0
void* sub_00000001434E65A0(Object_1434E65A0_1*, void*);   // 0x00000001434E65A0
void* sub_00000001434E6C90(Object_1434E6C90*, void*, void**);   // 0x00000001434E6C90

struct Value_1434D0FB0_1
{
    ~Value_1434D0FB0_1();   // 0x00000001412C7800
    void* a00;
};
Value_1434D0FB0_1 sub_00000001412B0020(void*);   // 0x00000001412B0020
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434D0FB0
void sub_00000001434D0FB0(void* pArg1, unsigned char nArg2)
{
    if (!pArg1)
    {
        return;
    }
    Value_1434D0FB0_1 pLocal1 = sub_00000001412B0020(&((Object_1434D0FB0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    void* pLocal3;
    void* pLocal5;
    unsigned char nLocal4 = (unsigned char)sub_00000001419B5AD0(sub_00000001434E6C90((Object_1434E6C90*)(&((Object_1434D0FB0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130), &pLocal5, &pArg1), &(Object_1434D0FB0_1*)((Object_1434D0FB0_1*)sub_00000001434E58F0(&((Object_1434D0FB0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130, &pLocal3))->n00);
    if (nArg2 == nLocal4)
    {
        return;
    }
    if (nArg2)
    {
        Object_1434D0FB0_2 tLocal6;
        sub_00000001434D8010(&((Object_1434D0FB0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130, &tLocal6, &pArg1);
    }
    else
    {
        sub_00000001434E65A0((Object_1434E65A0_1*)(&((Object_1434D0FB0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130), &pArg1);
    }
}
