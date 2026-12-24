struct Object_1405E39A0
{
    virtual void Destroy(int nFlags);
};

struct sub_0000000140064930_Slot;

void sub_000000014005EF70(sub_0000000140064930_Slot* pSlot);
struct Storage_14006E5A0;
Storage_14006E5A0* sub_000000014006E5A0(Storage_14006E5A0* pTo, Storage_14006E5A0* pFrom);

struct sub_0000000140064930_Slot
{
    unsigned long long nTagged;             // 0x00

    Object_1405E39A0* Get()
    {
        if (*(unsigned char*)this & 1)
            return (Object_1405E39A0*)(nTagged & ~1ull);
        return (Object_1405E39A0*)this;
    }

    void Reset()
    {
        Object_1405E39A0* pObject = Get();
        if (pObject)
        {
            pObject->Destroy(0);
            sub_000000014005EF70(this);
        }
    }

    ~sub_0000000140064930_Slot();   // 0x0000000140356920

    sub_0000000140064930_Slot& operator=(sub_0000000140064930_Slot&& tOther);   // 0x00000001405C2330
};

struct Owner_1405E39A0
{
    char pad00[0x190];
    sub_0000000140064930_Slot tSlot;        // 0x190
};

// Moves the given slot into the owner's slot; the by-value slot is destroyed on return.
// 0x00000001415986C0
void sub_00000001415986C0(Owner_1405E39A0* pThis, sub_0000000140064930_Slot tFrom)
{
    pThis->tSlot = static_cast<sub_0000000140064930_Slot&&>(tFrom);
}
