// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143744670;
struct Object_143744670_1;
struct Object_143744670_2;
struct Object_143744670
{
    long long _unk0x00[8];
};
struct Object_143744670_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143744670_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char g_000000014826B460[];   // 0x000000014826B460
extern char g_000000014826B488[];   // 0x000000014826B488
extern char g_000000014826B4A8[];   // 0x000000014826B4A8
void sub_0000000143744550(void*, void*);   // 0x0000000143744550
void* sub_0000000143747710(void*);   // 0x0000000143747710

struct Value_143744670_1
{
    ~Value_143744670_1();   // 0x0000000143746BC0
    long long _unk0x00[8];
};
Value_143744670_1 sub_00000001437461A0(void*);   // 0x00000001437461A0

// 0x0000000143744670
void* sub_0000000143744670(Object_143744670_2* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143744550(pArg1, sub_0000000143747710(&((Object_143744670_1*)&(const Value_143744670_1&)sub_00000001437461A0(pArg2))->n08));
    pArg1->p00 = g_000000014826B460;
    pArg1->p08 = g_000000014826B488;
    pArg1->p10 = g_000000014826B4A8;
    return pArg1;
}
