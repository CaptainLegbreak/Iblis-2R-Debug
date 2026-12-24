// Starting point from Iblis-2R, Release 0x1413C6C50 (another build of the same source): right about what the function does, not about Debug's exact form.
// Throws a "Message recovery required" error.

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

// 0x00000001458E8550
void sub_00000001458E8550()
{
    String_00000001407529B0 sMessage("Message recovery required");
    InvalidArgument_1413B5840 tError(sMessage);
    _CxxThrowException(&tError, &g_0000000141896C80);
}
