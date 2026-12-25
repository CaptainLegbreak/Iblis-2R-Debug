// The code of 0x00000001433C7740 with other addresses and constants; the names are placeholders.
enum class Kind_1433C77C0 : unsigned char
{
    Count = 13
};
extern const char* g_0000000149AC1B80[];   // 0x0000000149AC1B80

// 0x00000001433C77C0
const char* sub_00000001433C77C0(Kind_1433C77C0 eKind)
{
    return eKind < Kind_1433C77C0::Count ? g_0000000149AC1B80[(unsigned char)eKind] : "Unknown";
}
