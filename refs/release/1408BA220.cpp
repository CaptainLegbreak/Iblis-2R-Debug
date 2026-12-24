// Starting point from Iblis-2R, Release 0x1401DFF50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2ItemDataStrc;
struct Unit
{
    int type;                               // 0x00
    char pad04[0x10 - 0x04];
    D2ItemDataStrc* pItemData;              // 0x10
};
int sub_00000001400AE610(Unit* p);
Unit* sub_000000014013CE60();
void sub_0000000140550E50();                // 0x0000000140550E50
bool sub_000000014013CD40(Unit* pItem);
Unit* sub_000000014006B290(int);
void sub_00000001401396C0(Unit* pItem, bool b);
struct Result_14013D2A0
{
    void* p00;
    bool b08;
};
void sub_0000000140551310(Unit* pItem, Unit* pPlayer, unsigned char nTarget, unsigned char nPage, bool b, Result_14013D2A0* pResult);   // 0x0000000140551310
void sub_0000000140601530(int, void*, void*, void*, bool);   // 0x0000000140601530
extern int g_PlayerIndex;

struct ItemPanel_1401DFF50
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual Unit* GetItem();                // 0xC0

    void Use(void* pUnused, unsigned char nTarget);
};

inline void Apply_1401DFF50(Unit* pItem, Unit* pPlayer, unsigned char nTarget)
{
    Result_14013D2A0 tResult;
    tResult.b08 = false;
    unsigned char nPage = (pItem->type == 4 && pItem->pItemData) ? ((unsigned char*)pItem->pItemData)[0x55] : 0xFF;
    sub_0000000140551310(pItem, pPlayer, nTarget, nPage, true, &tResult);
}

// 0x00000001408BA220
void ItemPanel_1401DFF50::Use(void* pUnused, unsigned char nTarget)
{
    Unit* pItem = GetItem();
    if (pItem && !sub_00000001400AE610(pItem))
    {
        Unit* pPlayer;
        if (nTarget == 4)
        {
            pPlayer = sub_000000014013CE60();
            if (!pPlayer)
            {
                sub_0000000140550E50();
                goto fail;
            }
            if (!sub_000000014013CD40(pItem))
                goto fail;
        }
        else
        {
            pPlayer = sub_000000014006B290(g_PlayerIndex);
            if (!pPlayer)
                goto fail;
            if (nTarget == 0xFF)
            {
                sub_00000001401396C0(pItem, true);
                return;
            }
        }
        Apply_1401DFF50(pItem, pPlayer, nTarget);
        return;
    }
fail:
    sub_0000000140601530(3, 0, 0, 0, false);
}
