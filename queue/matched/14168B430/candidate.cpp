// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14168B430;
struct Object_14168B430_1;
struct Object_14168B430_2;
struct Object_14168B430_3;
struct Object_14168B430_4;
struct Widget;
struct Object_14168B430_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_14168B430_3
{
    void* _unk0x00[2];
};
struct Object_14168B430_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14168B430_1
{
    void* _unk0x00[2];
};
struct Object_14168B430
{
    char _unk0x00[0xD8];
    Widget* pD8;                            // 0xD8
    int nE0;                                // 0xE0
    char _unk0xE4[0x190];
    float f274;                             // 0x274
};
struct Widget
{
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};

int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000

// 0x000000014168B430
bool sub_000000014168B430(Object_14168B430** pArg1)
{
    if ((*pArg1)->nE0 == 2)
    {
        Object_14168B430_1 tLocal1;
        Widget* pLocal2;
        return (float)((Object_14168B430_2*)(pLocal2 = (*pArg1)->pD8, pLocal2->GetBoundingRectOfChildren(&tLocal1)))->n0C >= (*pArg1)->f274 * (float)sub_00000001408DC000(*pArg1);
    }
    else
    {
        Object_14168B430_3 tLocal3;
        return (float)((Object_14168B430_4*)((*pArg1)->pD8)->GetBoundingRectOfChildren(&tLocal3))->n08 >= (*pArg1)->f274 * (float)sub_0000000140847840(*pArg1);
    }
}
