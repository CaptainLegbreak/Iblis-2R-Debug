// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7B40 : unsigned char
{
    Count = 3
};
extern const char* g_0000000149AC13C0[];   // 0x0000000149AC13C0

// 0x00000001433C7B40
const char* sub_00000001433C7B40(Kind_1433C7B40 eKind)
{
    return eKind < Kind_1433C7B40::Count ? g_0000000149AC13C0[(unsigned char)eKind] : "Unknown";
}
