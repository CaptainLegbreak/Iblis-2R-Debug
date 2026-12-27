struct sub_000000014351BB80_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};

namespace IOWin32UnbufferedFileUnit { void Flush(char* pThis); }

// 0x000000014351BB80
void IOWin32UnbufferedFileUnit::Flush(char* pThis)
{
    ((sub_000000014351BB80_Object*)(pThis + 0x18))->Slot3();
}
