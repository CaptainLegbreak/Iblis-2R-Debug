// 0x0000000140341560  copy constructor of an exception derived from std::exception

struct __std_exception_data
{
    const char* _What;  // 0x00
    bool _DoFree;       // 0x08
};

extern "C" void __std_exception_copy(const __std_exception_data* pFrom, __std_exception_data* pTo);

extern void* g_000000014826A888[];   // 0x000000014826A888
extern void* g_0000000145B8FAA8[];   // 0x0000000145B8FAA8

struct sub_00000001434DAE60_Exception
{
    void** pVtbl;                   // 0x00
    __std_exception_data _Data;     // 0x08

    sub_00000001434DAE60_Exception(const sub_00000001434DAE60_Exception& other)
        : pVtbl(g_000000014826A888), _Data()
    {
        __std_exception_copy(&other._Data, &_Data);
    }
};

struct Exception_140A9F270 : sub_00000001434DAE60_Exception
{
    Exception_140A9F270(const Exception_140A9F270& other);
};

// 0x0000000140341560
Exception_140A9F270::Exception_140A9F270(const Exception_140A9F270& other)
    : sub_00000001434DAE60_Exception(other)
{
    pVtbl = g_0000000145B8FAA8;
}
