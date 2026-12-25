// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B0380_1;
struct Object_1415DE0B0;
struct Object_1415DE0B0
{
    char _unk0x00[0x2C8];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x3B3];
    unsigned char n67C;                 // 0x67C
};
struct Interface_1415DE0B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380

namespace ButtonLegendWidget { void* Draw(Object_1415DE0B0* pArg1); }
// 0x00000001415DE0B0
void* ButtonLegendWidget::Draw(Object_1415DE0B0* pArg1)
{
    if (pArg1->n67C)
    {
        unsigned char nLocal1;
        sub_00000001414188C0(&nLocal1, (void*)"ButtonLegendWidget::Draw", sub_0000000140699950(pArg1));
        ((Interface_1415DE0B0*)(&pArg1->n2C8))->vf3();
        Draw_1415B0380((Object_1415B0380_1*)pArg1);
        return sub_0000000141418950(&nLocal1);
    }
}
