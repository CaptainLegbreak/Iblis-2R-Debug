// Array with inline storage; each member has its own default constructor address.
template <unsigned long long N> struct InlineBase_1407CFDD0
{
    void** pData;                   // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10
    void* aBuffer[N];               // 0x18
};
struct Array0_1407CFDD0 : InlineBase_1407CFDD0<0x100> { Array0_1407CFDD0(); };   // 0x0000000142B3AFB0
struct Array1_1407CFDD0 : InlineBase_1407CFDD0<1> { Array1_1407CFDD0(); };   // 0x0000000142B3B010
struct Array2_1407CFDD0 : InlineBase_1407CFDD0<0x20> { Array2_1407CFDD0(); };   // 0x0000000142B3AEB0
struct Array3_1407CFDD0 : InlineBase_1407CFDD0<0x20> { Array3_1407CFDD0(); };   // 0x0000000142B3AEE0
struct Array4_1407CFDD0 : InlineBase_1407CFDD0<1> { Array4_1407CFDD0(); };   // 0x0000000142B3AE80
struct Array5_1407CFDD0 : InlineBase_1407CFDD0<0x20> { Array5_1407CFDD0(); };   // 0x0000000142B3AE50
struct Array6_1407CFDD0 : InlineBase_1407CFDD0<0x40> { Array6_1407CFDD0(); };   // 0x0000000142B3AE20
struct Array7_1407CFDD0 : InlineBase_1407CFDD0<1> { Array7_1407CFDD0(); };   // 0x0000000142B3B040
struct Array8_1407CFDD0 : InlineBase_1407CFDD0<8> { Array8_1407CFDD0(); };   // 0x0000000142B3AFE0

struct Lists_1407CFDD0
{
    Array0_1407CFDD0 tArray000;     // 0x000
    Array1_1407CFDD0 tArray818;     // 0x818
    Array2_1407CFDD0 tArray838;     // 0x838
    Array3_1407CFDD0 tArray950;     // 0x950
    Array4_1407CFDD0 tArrayA68;     // 0xA68
    Array5_1407CFDD0 tArrayA88;     // 0xA88
    Array6_1407CFDD0 tArrayBA0;     // 0xBA0
    Array7_1407CFDD0 tArrayDB8;     // 0xDB8
    Array8_1407CFDD0 tArrayDD8;     // 0xDD8

    Lists_1407CFDD0();
};

// 0x0000000142B3D1E0
Lists_1407CFDD0::Lists_1407CFDD0()
{
}
