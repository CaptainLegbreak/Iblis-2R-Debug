// Writes the unique id of an item as 32 hexadecimal digits.
// iblis: std:c++17
struct D2StringStrc;
void sub_0000000140336510(D2StringStrc* pString, unsigned long long nSize);   // 0x0000000140336510
// iblis: differs the records it takes are written out in this unit
void Format(D2StringStrc* pString, const char* szFormat, ...);   // 0x00000001404109E0
// iblis: differs the records it takes are written out in this unit



// 0x0000000140A4B0C0
void sub_0000000140A4B0C0(const unsigned char* pGuid, D2StringStrc* pString)
{
    sub_0000000140336510(pString, 40);
    Format(pString, "%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX", pGuid[0], pGuid[1], pGuid[2], pGuid[3], pGuid[4], pGuid[5], pGuid[6], pGuid[7], pGuid[8], pGuid[9], pGuid[10], pGuid[11], pGuid[12], pGuid[13], pGuid[14], pGuid[15]);
}
