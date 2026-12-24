struct __std_exception_data
{
    const char* _What;  // 0x00
    bool _DoFree;       // 0x08
};

extern "C" void __std_exception_copy(const __std_exception_data* pFrom, __std_exception_data* pTo);

extern void* g_000000014826A888[];   // 0x000000014826A888
extern void* g_000000014827D340[];   // 0x000000014827D340

struct Exception_140B46E60
{
    void** pVtbl;                   // 0x00
    __std_exception_data _Data;     // 0x08

    Exception_140B46E60(const Exception_140B46E60& other);   // 0x00000001434DB080
};

struct Code_140B46E60
{
    void* pValue;
    void* pCategory;
};

struct SystemError_140B46E60 : Exception_140B46E60
{
    Code_140B46E60 tCode;           // 0x18

    SystemError_140B46E60(const SystemError_140B46E60& other);
};

// 0x00000001437468C0
SystemError_140B46E60::SystemError_140B46E60(const SystemError_140B46E60& other)
    : Exception_140B46E60(other);   // 0x00000001434DB080
