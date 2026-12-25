// 0x000000014373F4A0 thunk adjustor:CD_14373F4A0::sub_000000014373F780
struct CA_14373F4A0
{
    virtual void sub_000000014373F780();
    char pad[56];
};
struct CB_14373F4A0
{
    virtual void sub_000000014373F780();
};
struct CD_14373F4A0 : CA_14373F4A0, CB_14373F4A0
{
    void sub_000000014373F780() override;   // 0x000000014373F780
    CD_14373F4A0();
};
CD_14373F4A0::CD_14373F4A0() {}
// non-original: constructor only makes the compiler emit the vtable thunk.
