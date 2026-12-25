// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7D40 : unsigned char
{
    Count = 15
};
extern const char* g_0000000149AC1B00[];   // 0x0000000149AC1B00

// 0x00000001433C7D40
const char* sub_00000001433C7D40(Kind_1433C7D40 eKind)
{
    return eKind < Kind_1433C7D40::Count ? g_0000000149AC1B00[(unsigned char)eKind] : "Unknown";
}
