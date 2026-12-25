// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7800 : unsigned char
{
    Count = 5
};
extern const char* g_0000000149AC1958[];   // 0x0000000149AC1958

// 0x00000001433C7800
const char* sub_00000001433C7800(Kind_1433C7800 eKind)
{
    return eKind < Kind_1433C7800::Count ? g_0000000149AC1958[(unsigned char)eKind] : "Unknown";
}
