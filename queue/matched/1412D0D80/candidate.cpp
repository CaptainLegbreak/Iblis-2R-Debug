class String_14025D300
{
public:
    void MoveFrom(String_14025D300& tOther);   // 0x0000000140FA5040
    // iblis: differs verified name; this source models the move helper as a member
    char aData[0xB8];
};

void Release(void* pItem);   // 0x0000000142fdf7c0

struct ItemPtr_140528E70
{
    void* p;

    __forceinline ItemPtr_140528E70& operator=(ItemPtr_140528E70&& tOther)
    {
        if (p)
            Release(p);
        p = tOther.p;
        tOther.p = nullptr;
        return *this;
    }
};

#pragma pack(push, 4)
struct Key_140528E70
{
    int nX;
    int nY;
};

struct Matrix_140528E70
{
    float aRows[4][4];
};

struct Vector3_140528E70
{
    float x;
    float y;
    float z;
};

struct Item_140528E70
{
    ItemPtr_140528E70 pItem;                // 0x000
    int n08;                                // 0x008
    Key_140528E70 t0C;                      // 0x00C
    int n14;
    String_14025D300 tName;                 // 0x018
    Matrix_140528E70 tTransform;            // 0x0D0
    bool b110;                              // 0x110
    char pad111[3];
    Vector3_140528E70 t114;                 // 0x114
    Vector3_140528E70 t120;                 // 0x120
};
#pragma pack(pop)

// Move assignment: releases the item, takes the other's, and copies the rest.
// 0x00000001412D0D80
Item_140528E70* sub_00000001412D0D80(Item_140528E70* pThis, Item_140528E70* pOther)
{
    pThis->pItem = static_cast<ItemPtr_140528E70&&>(pOther->pItem);
    pThis->n08 = pOther->n08;
    pThis->t0C = pOther->t0C;
    pThis->tName.MoveFrom(pOther->tName);
    pThis->tTransform = pOther->tTransform;
    pThis->b110 = pOther->b110;
    pThis->t114 = pOther->t114;
    pThis->t120 = pOther->t120;
    return pThis;
}
