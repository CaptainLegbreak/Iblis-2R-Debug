// The name of an enumeration's value; the names are placeholders.
enum class Kind_1433C7740 : unsigned char
{
    Count = 9
};
extern const char* g_0000000149AC1460[];   // 0x0000000149AC1460

// 0x00000001433C7740
const char* sub_00000001433C7740(Kind_1433C7740 eKind)
{
    return eKind < Kind_1433C7740::Count ? g_0000000149AC1460[(unsigned char)eKind] : "Unknown";
}
