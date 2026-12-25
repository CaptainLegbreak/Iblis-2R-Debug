// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7CC0 : unsigned char
{
    Count = 6
};
extern const char* g_0000000149AC1E08[];   // 0x0000000149AC1E08

// 0x00000001433C7CC0
const char* sub_00000001433C7CC0(Kind_1433C7CC0 eKind)
{
    return eKind < Kind_1433C7CC0::Count ? g_0000000149AC1E08[(unsigned char)eKind] : "Unknown";
}
