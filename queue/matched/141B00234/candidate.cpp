// 0x0000000141B00234 thunk adjustor:CD_140EC48D0::sub_0000000141B01240
struct CA_140EC48D0
{
    virtual void sub_0000000141B01240();
    char pad[16];
};
struct CB_140EC48D0
{
    virtual void sub_0000000141B01240();
};
struct CD_140EC48D0 : CA_140EC48D0, CB_140EC48D0
{
    void sub_0000000141B01240() override;   // 0x0000000141B01240
    CD_140EC48D0();
};
CD_140EC48D0::CD_140EC48D0() {}
// non-original: constructor only makes the compiler emit the vtable thunk.

