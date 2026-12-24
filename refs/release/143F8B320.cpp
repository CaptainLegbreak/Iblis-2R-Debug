// Starting point from Iblis-2R, Release 0x140C83A10 (another build of the same source): right about what the function does, not about Debug's exact form.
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
struct Peer_140C83A10 {
    unsigned char reserved[0xC0];
    Widget* pChild;                         // 0xC0
};
struct Owner_140C83A10 {
    unsigned char reserved[0x168];
    Peer_140C83A10* pPeer;                  // 0x168
};
Widget* sub_0000000140C3DAE0(Widget* root);
Widget* UI_FindDescendantByName(Widget*, const char*); // 0x00000001415B17F0
WidgetType* sub_0000000141617820(); // 0x0000000141617820

// 0x0000000143F8B320
void sub_0000000143F8B320(Owner_140C83A10* pOwner)
{
    pOwner->pPeer = reinterpret_cast<Peer_140C83A10*>(sub_0000000140C3DAE0(reinterpret_cast<Widget*>(pOwner)));
    Widget* child = UI_FindDescendantByName(reinterpret_cast<Widget*>(pOwner), "ScrollController");
    if (!child)
        return;
    WidgetType* expected = sub_0000000141617820();
    for (WidgetType* type = child->type(); type; type = type->parent) {
        if (type == expected)
            {
                if (pOwner->pPeer)
                    pOwner->pPeer->pChild = child;
                return;
            }
    }
    return;
}
