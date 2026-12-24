// Starting point from Iblis-2R, Release 0x1409B7310 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Manager_1409B7310
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void* pItem);
};

struct Owner_1409B7310
{
    char _pad00[0x10];
    Manager_1409B7310* pManager;    // 0x10
};

struct Object_1409BB1D0;
void sub_00000001409BB1D0(Object_1409BB1D0* pThis);

// 0x00000001433605A0
void sub_00000001433605A0(Owner_1409B7310* pOwner, void* pItem)
{
    if (pItem)
    {
        Manager_1409B7310* pManager = pOwner->pManager;
        sub_00000001409BB1D0((Object_1409BB1D0*)pItem);
        pManager->Slot4(pItem);
    }
}
