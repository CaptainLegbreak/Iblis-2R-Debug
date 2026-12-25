// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C7C40 : unsigned char
{
    Count = 48
};
extern const char* g_0000000149AC1C30[];   // 0x0000000149AC1C30

// 0x00000001433C7C40
const char* sub_00000001433C7C40(Kind_1433C7C40 eKind)
{
    return eKind < Kind_1433C7C40::Count ? g_0000000149AC1C30[(unsigned char)eKind] : "Unknown";
}
