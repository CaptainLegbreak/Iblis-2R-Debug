// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7C80 : unsigned char
{
    Count = 11
};
extern const char* g_0000000149AC1DB0[];   // 0x0000000149AC1DB0

// 0x00000001433C7C80
const char* sub_00000001433C7C80(Kind_1433C7C80 eKind)
{
    return eKind < Kind_1433C7C80::Count ? g_0000000149AC1DB0[(unsigned char)eKind] : "Unknown";
}
