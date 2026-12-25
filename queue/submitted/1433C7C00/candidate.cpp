// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7C00 : unsigned char
{
    Count = 8
};
extern const char* g_0000000149AC1BF0[];   // 0x0000000149AC1BF0

// 0x00000001433C7C00
const char* sub_00000001433C7C00(Kind_1433C7C00 eKind)
{
    return eKind < Kind_1433C7C00::Count ? g_0000000149AC1BF0[(unsigned char)eKind] : "Unknown";
}
