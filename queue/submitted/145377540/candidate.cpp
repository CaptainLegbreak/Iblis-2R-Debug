// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145377540;
struct Object_145377540_1;
struct Object_145377540_2;
struct Object_145377540
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_145377540_2* p10;            // 0x10
};
struct Object_145377540_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_145377540_2
{
    Object_145377540_1* p00;            // 0x00
};


// 0x0000000145377540
void sub_0000000145377540(Object_145377540* pArg1)
{
    void* pLocal1 = pArg1->p10;
    void* pLocal2 = pArg1->p10->p00->p30;
    ((void (*)(void*, int))pLocal2)(pLocal1, pArg1->n08);
}
