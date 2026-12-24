// Starting point from Iblis-2R, Release 0x140C38E30 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
struct WidgetType
{
    unsigned char reserved[16];
    WidgetType* parent;   // 0x10
};

struct Widget
{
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
    virtual WidgetType* type() = 0;   // 0x58
};

struct Slot_140C38E30
{
    char unk000[0x840];
    Widget* pSpriteContainer;               // 0x840
    Widget* pSprite;                        // 0x848
    Widget* pText;                          // 0x850
    Widget* pTimestamp;                     // 0x858
    Widget* pSpawnerName;                   // 0x860

    bool sub_0000000143EF6010(Widget* pRoot, bool bDetails);
};
Widget* UI_FindDescendantByName(Widget* pRoot, const char* szName);   // 0x00000001415B17F0
WidgetType* sub_00000001415D7F60();   // 0x00000001415D7F60
WidgetType* sub_00000001415B1B00();   // 0x00000001415B1B00
WidgetType* sub_00000001415B8890();   // 0x00000001415B8890

inline Widget* FindText(Widget* pRoot, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pRoot, szName);
    if (pChild)
    {
        WidgetType* pExpected = sub_00000001415D7F60();
        for (WidgetType* pType = pChild->type(); pType; pType = pType->parent)
        {
            if (pType == pExpected)
                return pChild;
        }
    }
    return nullptr;
}
inline Widget* FindContainer(Widget* pRoot, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pRoot, szName);
    if (pChild)
    {
        WidgetType* pExpected = sub_00000001415B1B00();
        for (WidgetType* pType = pChild->type(); pType; pType = pType->parent)
        {
            if (pType == pExpected)
                return pChild;
        }
    }
    return nullptr;
}
inline Widget* FindSprite(Widget* pRoot, const char* szName)
{
    Widget* pChild = UI_FindDescendantByName(pRoot, szName);
    if (pChild)
    {
        WidgetType* pExpected = sub_00000001415B8890();
        for (WidgetType* pType = pChild->type(); pType; pType = pType->parent)
        {
            if (pType == pExpected)
                return pChild;
        }
    }
    return nullptr;
}

// Finds an item slot's widgets under a root by name; true when all that it needs are there.
// 0x0000000143EF6010
bool Slot_140C38E30::sub_0000000143EF6010(Widget* pRoot, bool bDetails)
{
    pText = FindText(pRoot, "ItemSlotText");
    if (bDetails)
    {
        pTimestamp = FindText(pRoot, "ItemSlotTimestamp");
        pSpawnerName = FindText(pRoot, "ItemSlotSpawnerName");
    }
    pSpriteContainer = FindContainer(pRoot, "ItemSpriteContainer");
    pSprite = FindSprite(pSpriteContainer, "ItemSprite");
    return pText && pSpriteContainer && pSprite && (!bDetails || pTimestamp);
}
