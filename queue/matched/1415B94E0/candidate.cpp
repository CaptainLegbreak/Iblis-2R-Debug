// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B0380_1;
struct Object_1415B94E0;
struct Object_1415B94E0_1;
struct Object_1415B94E0
{
    Object_1415B94E0() = default; Object_1415B94E0(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1415B94E0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                  // 0x98
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380

namespace RectangleWidget { void Draw(Object_1415B94E0_1* pArg1); }
// 0x00000001415B94E0
void RectangleWidget::Draw(Object_1415B94E0_1* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414188C0(&nLocal1, (void*)"RectangleWidget::Draw", sub_0000000140699950(pArg1));
    Object_1415B94E0 tLocal2;
    sub_000000014069E3F0(pArg1, &tLocal2);
    sub_0000000141002DC0(tLocal2.n00, tLocal2.n04, tLocal2.n00 + tLocal2.n08, tLocal2.n04 + tLocal2.n0C, &pArg1->n88, 1);
    sub_0000000141002DC0(tLocal2.n00, tLocal2.n04, tLocal2.n00 + tLocal2.n08, tLocal2.n04 + 1, &pArg1->n98, 1);
    sub_0000000141002DC0(tLocal2.n00, tLocal2.n04, tLocal2.n00 + 1, tLocal2.n04 + tLocal2.n0C, &pArg1->n98, 1);
    sub_0000000141002DC0(tLocal2.n00, tLocal2.n04 + tLocal2.n0C - 1, tLocal2.n00 + tLocal2.n08, tLocal2.n04 + tLocal2.n0C, &pArg1->n98, 1);
    sub_0000000141002DC0(tLocal2.n00 + tLocal2.n08 - 1, tLocal2.n04, tLocal2.n00 + tLocal2.n08, tLocal2.n04 + tLocal2.n0C, &pArg1->n98, 1);
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_0000000141418950(&nLocal1);
}
