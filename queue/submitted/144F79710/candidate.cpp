// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Context_141267930;
struct Node_141267930;
struct Object_144F79710;
struct Object_144F79710_1;
struct Object_144F79710
{
    void* p00;                          // 0x00
    char _unk0x08[0x110];
    void* p118;                         // 0x118
};
struct Object_144F79710_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void* sub_0000000144F6A590(void*, int);   // 0x0000000144F6A590
Node_141267930* sub_0000000144F6D0D0(Context_141267930*);   // 0x0000000144F6D0D0

// 0x0000000144F79710
void sub_0000000144F79710(Object_144F79710* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    Object_144F79710_1* pLocal2 = (Object_144F79710_1*)sub_0000000144F6A590(pLocal1, 24);
    if (!pLocal2)
    {
        return;
    }
    pLocal2->p00 = sub_0000000144F6D0D0((Context_141267930*)pLocal1);
    pLocal2->p08 = pArg2;
    pLocal2->p10 = pArg1->p118;
    pArg1->p118 = pLocal2;
}
