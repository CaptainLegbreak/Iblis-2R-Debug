// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886210_5;
struct Object_140886B70;
struct Object_143746A30;
struct Object_143746A30_1;
struct Object_143746A30_2;
struct Object_143746A30_1;
struct Object_143746A30_4;
struct Object_143746A30
{
    long long _unk0x00[5];
};
struct Object_143746A30_1
{
    void* _unk0x00[2];
};
struct Object_143746A30_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143746A30_4
{
    void* p00;                          // 0x00
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_000000014827D368[];   // 0x000000014827D368
void* sub_0000000140886210(Object_140886210_5*, void*, void*);   // 0x0000000140886210
void* sub_00000001408863A0(void*, int, void*);   // 0x00000001408863A0

struct Value_143746A30_1
{
    ~Value_143746A30_1();   // 0x0000000140886B70
    long long _unk0x00[5];
};
Value_143746A30_1 String_00000001407529B0(void*);   // 0x0000000140885AA0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143746A30
void* sub_0000000143746A30(Object_143746A30_4* pArg1, int nArg2, void* pArg3)
{
    {
    Value_143746A30_1 tLocal1 = String_00000001407529B0(gszEmptyAssertText);
    Object_143746A30_1 tLocal3;
    Object_143746A30_2 tLocal2;
    tLocal3 = *(Object_143746A30_1*)sub_00000001408863A0(&tLocal2, nArg2, pArg3);
    sub_0000000140886210((Object_140886210_5*)pArg1, &tLocal3, &tLocal1);
    }
    pArg1->p00 = g_000000014827D368;
    return pArg1;
}
