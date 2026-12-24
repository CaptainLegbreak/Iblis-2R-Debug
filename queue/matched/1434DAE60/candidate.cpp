// 0x00000001434DAE60  std::exception's copy constructor

struct __std_exception_data
{
    const char* _What;  // 0x00
    bool _DoFree;       // 0x08
};

extern "C" void __std_exception_copy(const __std_exception_data* pFrom, __std_exception_data* pTo);

extern void* g_000000014826A888[];   // 0x000000014826A888

struct sub_00000001434DAE60_Exception
{
    void** pVtbl;                   // 0x00
    __std_exception_data _Data;     // 0x08

    sub_00000001434DAE60_Exception(const sub_00000001434DAE60_Exception& other);
};

// 0x00000001434DAE60
sub_00000001434DAE60_Exception::sub_00000001434DAE60_Exception(const sub_00000001434DAE60_Exception& other)
    : pVtbl(g_000000014826A888), _Data()
{
    __std_exception_copy(&other._Data, &_Data);
}
