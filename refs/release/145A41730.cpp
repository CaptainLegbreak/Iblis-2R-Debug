// Starting point from Iblis-2R, Release 0x1414A7F20 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000145A41730  lane 2r-djd1
// Copy constructor of a handle {pointer, owned flag}: an owned, non-null pointer is duplicated through the shared
// handler; otherwise the pointer is shared as is. The copy's flag is normalised to 0 or 1 when it has a pointer.
struct Handler_1414A7F20
{
    virtual void Slot00();
    virtual void* Duplicate(void* pValue);   // slot 0x08
};

Handler_1414A7F20** sub_0000000145A466F0();   // 0x0000000145A466F0

struct Handle_1414A7F20
{
    void* pValue;      // +0x00
    int nOwned;        // +0x08

    Handle_1414A7F20(const Handle_1414A7F20& other);
};

// 0x0000000145A41730
Handle_1414A7F20::Handle_1414A7F20(const Handle_1414A7F20& other)
{
    pValue = other.nOwned && other.pValue ? (*sub_0000000145A466F0())->Duplicate(other.pValue) : other.pValue;
    nOwned = other.pValue ? other.nOwned != 0 : other.nOwned;
}
