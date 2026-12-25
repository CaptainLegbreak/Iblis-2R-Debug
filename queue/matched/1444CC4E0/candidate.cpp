// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CBFA0;
struct Object_1444CBFA0_1;
struct Object_1444CC4E0;
struct Object_1444CC4E0_1;
struct Object_1444CC4E0_2;
struct Object_1444CC4E0_3;
struct Object_1444CC4E0_4;
struct Object_1444CC4E0_5;
struct Object_1444CC4E0_6;
struct Object_1444CC4E0_2
{
    long long _unk0x00[101];
};
struct Object_1444CC4E0_4
{
    long long _unk0x00[101];
};
struct Object_1444CC4E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x327];
    Object_1444CC4E0_2 a338[2];
    Object_1444CC4E0_4 a988[1];
};
struct Object_1444CC4E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1444CC4E0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1444CC4E0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1444CC4E0_6
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001444CBFA0(Object_1444CBFA0_1*, int, Object_1444CBFA0*);   // 0x00000001444CBFA0

// 0x00000001444CC4E0
void sub_00000001444CC4E0(void* pArg1, Object_1444CC4E0* pArg2, int nArg3)
{
    sub_00000001444CBFA0((Object_1444CBFA0_1*)pArg1, nArg3, (Object_1444CBFA0*)(&pArg2->n10));
    sub_00000001444CBFA0((Object_1444CBFA0_1*)pArg1, nArg3 / 2, (Object_1444CBFA0*)(&((Object_1444CC4E0_1*)(&pArg2->a338[0]))->n00));
    sub_00000001444CBFA0((Object_1444CBFA0_1*)pArg1, nArg3 / 2, (Object_1444CBFA0*)(&((Object_1444CC4E0_3*)(&pArg2->a988[0]))->n00));
    if (nArg3 > 4)
    {
        sub_00000001444CBFA0((Object_1444CBFA0_1*)pArg1, nArg3 / 2, (Object_1444CBFA0*)(&((Object_1444CC4E0_5*)(&pArg2->a338[1]))->n00));
        sub_00000001444CBFA0((Object_1444CBFA0_1*)pArg1, nArg3 / 2, (Object_1444CBFA0*)(&((Object_1444CC4E0_6*)(&pArg2->a988[1]))->n00));
        return;
    }
    memset(&pArg2->a338[1], 0, 808);
    memset(&pArg2->a988[1], 0, 808);
}
