// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141615490;
struct Object_141615490_1;
struct Object_141615490_2;
struct Object_141615490_3;
struct Object_141615490
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_141615490_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Object_141615490_2
{
    void* _unk0x00[2];
};
struct Object_141615490_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

namespace Widget { 
void GetBoundingRectOfChildren(void*, void*);   // 0x00000001415B0740
}
void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x0000000141615490
unsigned char sub_0000000141615490(Object_141615490* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg1->p90;
    Object_141615490_1 tLocal3;
    Widget::GetBoundingRectOfChildren(pLocal2, &tLocal3);
    Object_141615490_2 tLocal4;
    GetRect(pArg1, &tLocal4);
    Object_141615490_3* pLocal5 = (Object_141615490_3*)(&tLocal4);
    if (tLocal3.n0C <= pLocal5->n0C)
    {
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
