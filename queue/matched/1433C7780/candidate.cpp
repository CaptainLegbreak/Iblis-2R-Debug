// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7780 : unsigned char
{
    Count = 0x88
};
extern const char* g_0000000149AC14D0[];   // 0x0000000149AC14D0

// 0x00000001433C7780
const char* sub_00000001433C7780(Kind_1433C7780 eKind)
{
    return eKind < Kind_1433C7780::Count ? g_0000000149AC14D0[(unsigned char)eKind] : "Unknown";
}
