// Starting point from Iblis-2R, Release 0x1413C5000 (another build of the same source): right about what the function does, not about Debug's exact form.
// Throws a "Message recovery not supported" error.

class String_00000001407529B0
{
public:
    String_00000001407529B0(const char* szText);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class InvalidArgument_1413B5840
{
public:
    InvalidArgument_1413B5840(const String_00000001407529B0& sMessage);

    void* pVtable;
    int nErrorType;
    String_00000001407529B0 sWhat;
};

extern _ThrowInfo g_0000000141896C80;

// 0x0000000145901690
void sub_0000000145901690()
{
    String_00000001407529B0 sMessage("Message recovery not supported");
    InvalidArgument_1413B5840 tError(sMessage);
    _CxxThrowException(&tError, &g_0000000141896C80);
}
