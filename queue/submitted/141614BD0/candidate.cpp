// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141614BD0;
struct Object_141614BD0
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[3];
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001414186F0(void*);   // 0x00000001414186F0
void sub_00000001414187F0();   // 0x00000001414187F0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}

namespace ClipViewWidget {
// 0x0000000141614BD0
void* Draw_141614BD0(void* pArg1)
{
    Object_141614BD0 tLocal1;
    sub_00000001414188C0(&tLocal1, (void*)"ClipViewWidget::Draw", sub_0000000140699950(pArg1));
    sub_00000001414186F0(sub_000000014069E3F0(pArg1, &tLocal1.n04));
    Widget::Draw(pArg1);
    sub_00000001414187F0();
    return sub_0000000141418950(&tLocal1);
}
}
