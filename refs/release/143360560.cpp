// Starting point from Iblis-2R, Release 0x1409B72D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Manager_1409B72D0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void* pItem);
};

struct Owner_1409B72D0
{
    char _pad00[0x10];
    Manager_1409B72D0* pManager;    // 0x10
};

struct Object_1409BE6A0;
void sub_00000001409BE6A0(Object_1409BE6A0* pThis);

// 0x0000000143360560
void sub_0000000143360560(Owner_1409B72D0* pOwner, void* pItem)
{
    if (pItem)
    {
        Manager_1409B72D0* pManager = pOwner->pManager;
        sub_00000001409BE6A0((Object_1409BE6A0*)pItem);
        pManager->Slot4(pItem);
    }
}
