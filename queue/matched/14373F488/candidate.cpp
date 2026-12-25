// 0x000000014373F488 thunk adjustor:CD_14373F488::sub_000000014373F6E0
struct CA_14373F488
{
    virtual void sub_000000014373F6E0();
    char pad[32];
};
struct CB_14373F488
{
    virtual void sub_000000014373F6E0();
};
struct CD_14373F488 : CA_14373F488, CB_14373F488
{
    void sub_000000014373F6E0() override;   // 0x000000014373F6E0
    CD_14373F488();
};
CD_14373F488::CD_14373F488() {}
// non-original: constructor only makes the compiler emit the vtable thunk.
