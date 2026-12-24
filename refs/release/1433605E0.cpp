// Starting point from Iblis-2R, Release 0x1409B7350 (another build of the same source): right about what the function does, not about Debug's exact form.
class Listener
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void OnItem(void* pItem);
};

struct Owner
{
    void* pVtable;
    void* pUnknown;
    Listener* pListener;
};

struct Object_1409BA7F0;
void sub_00000001409BA7F0(Object_1409BA7F0* pThis);

// 0x00000001433605E0
void sub_00000001433605E0(Owner* pThis, void* pItem)
{
    if (pItem)
    {
        Listener* pListener = pThis->pListener;
        sub_00000001409BA7F0((Object_1409BA7F0*)pItem);
        pListener->OnItem(pItem);
    }
}
