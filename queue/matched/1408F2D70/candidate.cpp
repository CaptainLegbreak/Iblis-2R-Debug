// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408F2D70;
struct Object_1408F2D70
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};

void sub_0000000141603BB0(void*, void*, void*);   // 0x0000000141603BB0

// 0x00000001408F2D70
void sub_00000001408F2D70(Object_1408F2D70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p170;
    sub_0000000141603BB0(pLocal1, pArg2, pArg3);
}
