// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434D11C0;
struct Object_1434D11C0_1;
struct Object_1434D11C0_2;
struct Object_1434D11C0_3;
struct Object_1434D11C0_4;
struct Object_1434D11C0_5;
struct Object_1434D11C0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x1F];
    unsigned char n178;                 // 0x178
};
struct Object_1434D11C0_1
{
    void* _unk0x00[2];
};
struct Object_1434D11C0_2
{
    void* _unk0x00[2];
};
struct Object_1434D11C0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D11C0_4
{
    void* _unk0x00[4];
};
struct Object_1434D11C0_5
{
    void* _unk0x00[2];
};

struct Class_1434DCD40
{
    void* operator->();   // 0x00000001434DCD40
    void* _unk0x00[1];
};
extern char g_000000014B07A178[];   // 0x000000014B07A178
// iblis: differs only its bytes are used here
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void sub_00000001434D79B0(void*, void*, void*, void*);   // 0x00000001434D79B0
void* sub_00000001434D8160(void*, void*, void**);   // 0x00000001434D8160
int sub_00000001434DFE20(void*);   // 0x00000001434DFE20
void* sub_0000000143505E90(void*, void*, void*, int);   // 0x0000000143505E90

struct Value_1434D11C0_1
{
    ~Value_1434D11C0_1();   // 0x00000001434DBA70
    void* a00;
};
struct Value_1434D11C0_2
{
    ~Value_1434D11C0_2();   // 0x00000001412C7800
    void* a00;
};
Value_1434D11C0_1 sub_00000001434D4430(void*);   // 0x00000001434D4430
Value_1434D11C0_2 sub_00000001412B0020(void*);   // 0x00000001412B0020
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434D11C0
void* sub_00000001434D11C0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Value_1434D11C0_2 pLocal2 = sub_00000001412B0020(&((Object_1434D11C0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n178);
    Object_1434D11C0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_1434D11C0_2 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal8 = sub_0000000143505E90(pArg1, Handle_141293D00((Object_140384120*)pLocal5, (Object_140384120_1*)pArg2), &((Object_1434D11C0_3*)Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg3))->n00, nArg4);
    int nLocal9 = sub_00000001434DFE20(pLocal8);
    Object_1434D11C0_4 tLocal13;
    sub_00000001434D79B0(&((Object_1434D11C0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n158, &tLocal13, &nLocal9, (void*)&(const Value_1434D11C0_1&)sub_00000001434D4430(pLocal8));
    Object_1434D11C0_5 tLocal14;
    sub_00000001434D8160(&((Object_1434D11C0*)((Class_1434DCD40*)g_000000014B07A178)->operator->())->n130, &tLocal14, &pLocal8);
    return pLocal8;
}
