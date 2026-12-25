// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20
void sub_00000001403F5A20(int, void*, void*, void*, void*);   // 0x00000001403F5A20
// iblis: differs the caller passes 5 arguments
int sub_00000001403F5BA0();   // 0x00000001403F5BA0
bool sub_0000000140404390();   // 0x0000000140404390

// 0x0000000140348C90
void sub_0000000140348C90(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_0000000140404390() && sub_000000014036B460(1))
    {
        sub_00000001403F5A20(nArg1, pArg2, pArg3, pArg4, pArg5);
    }
    if (!sub_00000001403F5BA0() || nArg1 == 6)
    {
        sub_00000001403E7F20(nArg1, pArg2, pArg3, pArg4, pArg5);
    }
}
