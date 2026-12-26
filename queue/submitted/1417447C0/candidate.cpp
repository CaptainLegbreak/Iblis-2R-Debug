// iblis: std:c++17
struct Node_1417447C0;
struct TypeNode_1417447C0
{
    void* p00[14];
    Node_1417447C0* p70;
};
struct Node_1417447C0
{
    TypeNode_1417447C0* pParent;
    Node_1417447C0* pNext;
    void* pType;
    void* pConvert;
};
struct Empty_1417447C0 {};
TypeNode_1417447C0* sub_00000001413FCEF0();   // 0x00000001413FCEF0
// iblis: differs its result is used here
void* sub_0000000141782C90(const Empty_1417447C0&);   // 0x0000000141782C90
// iblis: differs an empty class
void* sub_0000000141799DA0();   // 0x0000000141799DA0
struct Factory_1417447C0
{
    Empty_1417447C0 sub_00000001417447C0();
};
// 0x00000001417447C0
Empty_1417447C0 Factory_1417447C0::sub_00000001417447C0()
{
    TypeNode_1417447C0* pType = sub_00000001413FCEF0();
    static Node_1417447C0 s_tNode{ pType, nullptr, (void*)sub_0000000141799DA0, sub_0000000141782C90(Empty_1417447C0{}) };
    s_tNode.pNext = pType->p70;
    pType->p70 = &s_tNode;
    return Empty_1417447C0{};
}
