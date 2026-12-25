// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct sub_000000014033A950_Object;

extern char g_000000014B07A190[];   // 0x000000014B07A190
extern char g_000000014B07A1A8[];   // 0x000000014B07A1A8
void* sub_00000001434FDCE0(void*, int);   // 0x00000001434FDCE0

struct Value_1434FC8C0_1
{
    ~Value_1434FC8C0_1();   // 0x000000014033A950
    void* a00;
};
Value_1434FC8C0_1 Lock_143E5C680(void*);   // 0x0000000140339D20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434FC8C0
void* sub_00000001434FC8C0(void* pArg1)
{
    Value_1434FC8C0_1 pLocal2 = Lock_143E5C680(g_000000014B07A1A8);
    return sub_00000001434FDCE0(g_000000014B07A190, 1);
}
