// 0x0000000140FEBF30 thunk adjustor:CD_1408DCD80::sub_0000000140FEC4E0
struct CA_1408DCD80
{
    virtual void sub_0000000140FEC4E0();
};
struct CB_1408DCD80
{
    virtual void sub_0000000140FEC4E0();
};
struct CD_1408DCD80 : CA_1408DCD80, CB_1408DCD80
{
    void sub_0000000140FEC4E0() override;   // 0x0000000140FEC4E0
    CD_1408DCD80();
};
CD_1408DCD80::CD_1408DCD80() {}
// non-original: constructor only makes the compiler emit the vtable thunk.

