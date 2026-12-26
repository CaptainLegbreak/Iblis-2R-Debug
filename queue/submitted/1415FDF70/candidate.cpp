// iblis: std:c++17

struct View_1403C03E0
{
    View_1403C03E0() = default;
    View_1403C03E0(const char* szText);   // 0x0000000140384160
    const char* p00;                    // 0x00
    unsigned long long n08;             // 0x08
};
struct Text_140335510
{
    ~Text_140335510();                  // 0x0000000140335510
    void* Make(View_1403C03E0* pView) const;   // 0x00000001403C03E0
    long long a00[5];                   // 0x00
};
struct TextBase_1415D8460
{
    void sub_00000001415D8460(const View_1403C03E0& sText);   // 0x00000001415D8460
};
struct Widget_1415FDF70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct ImageBase_1415B0C80
{
    void sub_00000001415B0C80(int nX);   // 0x00000001415B0C80
};
struct Item_142A47F00
{
    int sub_0000000142A47F00();         // 0x0000000142A47F00
};
struct Panel_1415FDF70
{
    void sub_00000001415FDF70();
    float sub_0000000141697F10();       // 0x0000000141697F10
    int sub_0000000140847840();         // 0x0000000140847840
    void sub_0000000141697C40();        // 0x0000000141697C40
    char _unk0x0000[0x580];
    Panel_1415FDF70* p580;              // 0x0580
    char _unk0x0588[0x338];
    ImageBase_1415B0C80 t8C0;           // 0x08C0
    char _unk0x08C1[0xAF];
    Widget_1415FDF70 t970;              // 0x0970
    char _unk0x0978[0xB88];
    Widget_1415FDF70 t1500;             // 0x1500
    char _unk0x1508[0xB88];
    Widget_1415FDF70 t2090;             // 0x2090
    char _unk0x2098[0x228];
    Item_142A47F00* p22C0;              // 0x22C0
};
Text_140335510 sub_000000014376F6D0(int nValue);   // 0x000000014376F6D0
// iblis: differs written as the class that the calls show

// 0x00000001415FDF70
void Panel_1415FDF70::sub_00000001415FDF70()
{
    (&t970)->Slot2();
    (&t1500)->Slot2();
    (&t2090)->Slot2();
    float fScale = sub_0000000141697F10();
    int nParentWidth = p580->sub_0000000140847840();
    int nWidth = sub_0000000140847840();
    t8C0.sub_00000001415B0C80((int)(fScale * (-0.5f * nParentWidth + nWidth)));
    if (p22C0)
    {
        View_1403C03E0 tView;
        ((TextBase_1415D8460&)t2090).sub_00000001415D8460((sub_000000014376F6D0(p22C0->sub_0000000142A47F00()).Make(&tView), tView));
    }
    else
    {
        ((TextBase_1415D8460&)t2090).sub_00000001415D8460("");
    }
    sub_0000000141697C40();
}
