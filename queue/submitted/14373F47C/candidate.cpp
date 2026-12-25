// 0x000000014373F47C thunk adjustor:CD_14373F47C::sub_000000014373F6E0
struct CA_14373F47C
{
    virtual void sub_000000014373F6E0();
    char pad[24];
};
struct CB_14373F47C
{
    virtual void sub_000000014373F6E0();
};
struct CD_14373F47C : CA_14373F47C, CB_14373F47C
{
    void sub_000000014373F6E0() override;   // 0x000000014373F6E0
    CD_14373F47C();
};
CD_14373F47C::CD_14373F47C() {}
// non-original: constructor only makes the compiler emit the vtable thunk.
