struct Object_1415B0380_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Listener_1415DE0B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Update();
};
struct ButtonLegendWidget
{
    char _unk0x00[0x2C8];
    Listener_1415DE0B0 tListener;           // 0x2C8
    char _unk0x2D0[0x3AC];
    bool bEnabled;                          // 0x67C
    void Draw();
};

void* sub_0000000140699950(void* pArg1);   // 0x0000000140699950
void* sub_00000001414188C0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001414188C0
void* sub_0000000141418950(void* pArg1);   // 0x0000000141418950

namespace Widget {
void Draw(void* pArg1);   // 0x00000001415B0380
}

// 0x00000001415DE0B0
void ButtonLegendWidget::Draw()
{
    if (bEnabled)
    {
        unsigned short nLocal;
        sub_00000001414188C0(&nLocal, (void*)"ButtonLegendWidget::Draw", sub_0000000140699950(this));
        tListener.Update();
        Widget::Draw((void*)this);
        sub_0000000141418950(&nLocal);
    }
}
