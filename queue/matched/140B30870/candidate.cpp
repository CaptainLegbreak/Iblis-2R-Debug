// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ItemsTxt;
struct Object_140B30870;
struct Object_140B30870
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                     // 0x06
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
bool sub_0000000140F44940(short);   // 0x0000000140F44940
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140B30870
bool sub_0000000140B30870(Object_140B30870* pArg1)
{
    if (Byte(pArg1->n04) != Byte(2))
    {
        if (!DATATBLS_GetItemsTxtRecord(3, pArg1->n00))
            return false;
        if (!pArg1->n06 || !sub_0000000140F44940(pArg1->n06))
            LOGMANAGER_LogWritePrefixedLine((char const*)"sValidateChronicalEntry", (char const*)"WARN: Encountered chronical entry with invalid spawner, entryType=%u", pArg1->n04);
    }
    else if (pArg1->n06 || !sub_0000000140F44940((short)pArg1->n00))
        return false;
    return true;
}
