// 0x0000000141BBFB7C thunk adjustor:CD_140B448C0::sub_0000000141BBFB90
struct CA_140B448C0
{
    virtual void sub_0000000141BBFB90();
    char pad[8];
};
struct CB_140B448C0
{
    virtual void sub_0000000141BBFB90();
};
struct CD_140B448C0 : CA_140B448C0, CB_140B448C0
{
    void sub_0000000141BBFB90() override;   // 0x0000000141BBFB90
    CD_140B448C0();
};
CD_140B448C0::CD_140B448C0() {}
// non-original: constructor only makes the compiler emit the vtable thunk.

