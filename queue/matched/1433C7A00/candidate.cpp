// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7A00 : unsigned char
{
    Count = 10
};
extern const char* g_0000000149AC1A60[];   // 0x0000000149AC1A60

// 0x00000001433C7A00
const char* sub_00000001433C7A00(Kind_1433C7A00 eKind)
{
    return eKind < Kind_1433C7A00::Count ? g_0000000149AC1A60[(unsigned char)eKind] : "Unknown";
}
