struct WidgetType {
    unsigned char reserved[16];
    WidgetType* parent;
};
struct Widget {
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual WidgetType* type() = 0;
};
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
WidgetType* sub_00000001415B8890(); // 0x00000001415B8890

struct Panel_140496060 : Widget
{
    unsigned char reserved[0x170 - sizeof(Widget)];
    Widget* pCommunityLinkTile;     // 0x170
    Widget* pRotwTile;              // 0x178
};

// Finds a descendant by name and returns it only if it is of the tile type.
Widget* FindTile_140496060(Widget* root, const char* szName);   // 0x00000001406A2C70

// Looks up the panel's two tiles.
// 0x0000000140FB3790
void sub_0000000140FB3790(Panel_140496060* pThis)
{
    pThis->pCommunityLinkTile = FindTile_140496060(pThis, "CommunityLinkTile");
    pThis->pRotwTile = FindTile_140496060(pThis, "RotwTile");
}
