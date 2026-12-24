// Starting point from Iblis-2R, Release 0x1413D9930 (another build of the same source): right about what the function does, not about Debug's exact form.
// Throws a "Null_RNG called" error.

class String_00000001407529B0
{
public:
    String_00000001407529B0(const char* szText);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};

class NotImplemented_1413B9970
{
public:
    NotImplemented_1413B9970(const String_00000001407529B0& sMessage);

    void* pVtable;
    int nErrorType;
    String_00000001407529B0 sWhat;
};

extern _ThrowInfo g_0000000141897268;

// 0x0000000145966120
void sub_0000000145966120()
{
    String_00000001407529B0 sMessage("Null_RNG called");
    NotImplemented_1413B9970 tError(sMessage);
    _CxxThrowException(&tError, &g_0000000141897268);
}
