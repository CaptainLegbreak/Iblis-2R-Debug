// Starting point from Iblis-2R, Release 0x14003D130 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

// One field of a reflected type.
struct Field_14003D130
{
    const char* szName;                     // 0x00
    unsigned int nOffset;                   // 0x08
    int nCount;                             // 0x0C
    int nType : 16;                         // 0x10  31: a fixed array
    int nUnknown12 : 16;                    // 0x12
    int nElementType;                       // 0x14
};
struct TypeInfo_14003D130
{
    const char* szName;                     // 0x00
    const Field_14003D130* pFields;               // 0x08
    int nSize;                              // 0x10
    int nFields;                            // 0x14
    void* pfnCreate;                        // 0x18
};
extern TypeInfo_14003D130 g_0000000141CF1EB0;
void sub_0000000140063C80();

// The table is filled at run time because its values come from functions in other files that only the link inlined.
// non-original: the barrier stands for them; without it the compiler makes the table constant data.
__forceinline const char* RuntimeName(const char* szName)
{
    _ReadWriteBarrier();
    return szName;
}

// Registers the bcMtx44 type: its fields (name, offset, count and kind), built on first use, its size and the function that
// makes one.
// 0x00000001418737A0
void sub_00000001418737A0()
{
    static Field_14003D130 s_aFields[] = {
        { RuntimeName("cx"), 0, 0, 0xA, 0, 0 },
        { "cy", 0x10, 0, 0xA, 0, 0 },
        { "cz", 0x20, 0, 0xA, 0, 0 },
        { "cw", 0x30, 0, 0xA, 0, 0 },
    };
    g_0000000141CF1EB0.nFields = 4;
    g_0000000141CF1EB0.pfnCreate = (void*)sub_0000000140063C80;
    g_0000000141CF1EB0.pFields = s_aFields;
    g_0000000141CF1EB0.szName = "bcMtx44";
    g_0000000141CF1EB0.nSize = 0x40;
}

