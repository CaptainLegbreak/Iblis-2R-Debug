// Builds an exception object from the argument on the stack (0x1419F1D20) and throws it (0x140174CB0, which does
// not return).

struct sub_00000001406DDC50_Exception
{
    void* pData[2];
};

sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception* pException, void* pArg);   // 0x00000001406E38C0
[[noreturn]] void sub_00000001406D9800(sub_00000001406DDC50_Exception* pException);   // 0x00000001406D9800

// 0x00000001406DDC50
void sub_00000001406DDC50(void* pArg)
{
    sub_00000001406DDC50_Exception tException;
    sub_00000001406D9800(sub_00000001406E38C0(&tException, pArg));
}
