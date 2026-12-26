// iblis: eh:sc
struct Lock_140339D20
{
    Lock_140339D20(void*);   // 0x0000000140339D20
    ~Lock_140339D20();   // 0x000000014033A950
    void* p;
};
struct Node_1434FC570;
extern char g_000000014B07A1A8[];   // 0x000000014B07A1A8
extern char g_000000014B07A190[];   // 0x000000014B07A190
Node_1434FC570* sub_00000001434FD400(void*);   // 0x00000001434FD400
// iblis: differs the types it is used with here
int sub_0000000140903B90(Node_1434FC570*);   // 0x0000000140903B90
// iblis: differs the types it is used with here
Node_1434FC570* sub_00000001434FE220(void*, Node_1434FC570*);   // 0x00000001434FE220
// iblis: differs the types it is used with here
void sub_00000001434F17C0(Node_1434FC570*);   // 0x00000001434F17C0
// iblis: differs the types it is used with here
// 0x00000001434FC570
void* sub_00000001434FC570(Node_1434FC570*** pppNode)
{
    Lock_140339D20 tLock(g_000000014B07A1A8);
    for (Node_1434FC570* pNode = sub_00000001434FD400(g_000000014B07A190), *pNext = nullptr; sub_0000000140903B90(pNode) ? 0 : (pNext = sub_00000001434FE220(g_000000014B07A190, pNode), 1); pNode = pNext)
    {
        if (pNode == **pppNode)
        {
            sub_00000001434F17C0(pNode);
            return pNode;
        }
    }
    return nullptr;
}
