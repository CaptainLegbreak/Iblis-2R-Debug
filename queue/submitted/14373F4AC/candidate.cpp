// The code of 0x000000014373F4A0 with other addresses and constants; the names are placeholders.
// 0x000000014373F4AC thunk adjustor:CD_14373F4AC::sub_000000014373F7D0
struct CA_14373F4AC
{
    virtual void sub_000000014373F7D0();
    char pad[40];
};
struct CB_14373F4AC
{
    virtual void sub_000000014373F7D0();
};
struct CD_14373F4AC : CA_14373F4AC, CB_14373F4AC
{
    void sub_000000014373F7D0() override;   // 0x000000014373F7D0
    CD_14373F4AC();
};
CD_14373F4AC::CD_14373F4AC() {}
// non-original: constructor only makes the compiler emit the vtable thunk.
