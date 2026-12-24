// Runs the object's fourth virtual function, then clears the pointer at +0x38.

struct sub_0000000143DE9580_Object
{
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();

    char _unk0x08[0x30];
    void* pValue;                                    // +0x38

    void Reset();
};

// 0x0000000143DE9580
void sub_0000000143DE9580_Object::Reset()
{
    Virtual3();
    pValue = nullptr;
}
