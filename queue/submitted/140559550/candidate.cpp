// Takes a node from the pool and builds a copy of the value in it.
struct Pool_140559550;
struct Node_14055F310;
struct Value_14055B140;

Node_14055F310* sub_000000014055F310(Pool_140559550* pPool);   // 0x000000014055F310
const Value_14055B140& sub_000000014055B140(const Value_14055B140& tValue);   // 0x000000014055B140
void* sub_000000014055A850(Node_14055F310* pNode, const Value_14055B140& tValue);   // 0x000000014055A850

// 0x0000000140559550
void* sub_0000000140559550(Pool_140559550* pPool, const Value_14055B140& tValue)
{
    Node_14055F310* pNode = sub_000000014055F310(pPool);
    return sub_000000014055A850(pNode, sub_000000014055B140(tValue));
}
