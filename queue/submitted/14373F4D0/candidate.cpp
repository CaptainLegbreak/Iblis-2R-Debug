// The code of 0x000000014373F4A0 with other addresses and constants; the names are placeholders.
// 0x000000014373F4D0 thunk adjustor:CD_14373F4D0::sub_000000014373F820
struct CA_14373F4D0
{
    virtual void sub_000000014373F820();
    char pad[0x50];
};
struct CB_14373F4D0
{
    virtual void sub_000000014373F820();
};
struct CD_14373F4D0 : CA_14373F4D0, CB_14373F4D0
{
    void sub_000000014373F820() override;   // 0x000000014373F820
    CD_14373F4D0();
};
CD_14373F4D0::CD_14373F4D0() {}
// non-original: constructor only makes the compiler emit the vtable thunk.
