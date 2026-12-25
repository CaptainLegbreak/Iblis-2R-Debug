// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143744AD0;
struct Object_143744AD0_1;
struct Object_143744AD0_2;
struct Object_143744AD0
{
    long long _unk0x00[8];
};
struct Object_143744AD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143744AD0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

extern char g_000000014826B4D8[];   // 0x000000014826B4D8
extern char g_000000014826B4F8[];   // 0x000000014826B4F8
void sub_00000001437449C0(void*, void*, int);   // 0x00000001437449C0
void* sub_0000000143747710(void*);   // 0x0000000143747710

struct Value_143744AD0_1
{
    ~Value_143744AD0_1();   // 0x0000000143746BC0
    long long _unk0x00[8];
};
Value_143744AD0_1 sub_00000001437461A0(void*);   // 0x00000001437461A0

// 0x0000000143744AD0
void* sub_0000000143744AD0(Object_143744AD0_2* pArg1, void* pArg2, unsigned char nArg3, int nArg4)
{
    sub_00000001437449C0(pArg1, sub_0000000143747710(&((Object_143744AD0_1*)&(const Value_143744AD0_1&)sub_00000001437461A0(pArg2))->n08), nArg4);
    pArg1->p00 = g_000000014826B4D8;
    pArg1->p08 = g_000000014826B4F8;
    return pArg1;
}
