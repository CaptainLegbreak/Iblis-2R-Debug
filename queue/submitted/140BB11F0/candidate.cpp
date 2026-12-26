// A test command: tells a tester the name of the item with a number.
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2ItemsTxt;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2TextMessageStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned char nKind;                    // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char szName[0x3D];                      // 0x0A
    char szText[0x100];                     // 0x47
};
template <int N> void sub_0000000140547870(char (&szText)[N], const char* szFormat, ...);   // 0x0000000140547870
// iblis: differs the records it takes are written out in this unit

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
const char* sub_0000000140924930(unsigned char, int, unsigned short, char*, int);   // 0x0000000140924930
// iblis: differs the records it takes are written out in this unit
unsigned long long bcStrNCopy(char*, unsigned long long, const char*, unsigned long long);   // 0x0000000143776AD0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C78580(D2ClientStrc*, D2TextMessageStrc*);   // 0x0000000140C78580
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140BB11F0
int sub_0000000140BB11F0_ShowItemName(D2GameStrc* ptGame, UNIT* hPlayer, const char* szNumber)
{
    int bDone = 0;
    if (szNumber)
    {
        unsigned int nDigits = 0;
        unsigned int nItem = 0;
        unsigned int nPower = 1;
        const char* sz = szNumber;
        while (*sz++)
        {
            nDigits++;
            nPower *= 10;
        }
        sz = szNumber;
        for (unsigned int i = 0; i < nDigits; i++)
        {
            if (*sz >= '0' && *sz <= '9')
            {
                nPower /= 10;
                unsigned int nValue = (*sz - '0') * nPower;
                nItem = nItem + nValue;
                sz++;
            }
            else
                return 0;
        }
        D2ItemsTxt* ptItem = DataTables_GetItemsTxt(ptGame->gameVersion, nItem);
        if (ptItem)
        {
            D2TextMessageStrc tMessage;
            tMessage.nCmd = 0x26;
            tMessage.n04 = 0;
            tMessage.n03 = 2;
            tMessage.nKind = 2;
            tMessage.n08 = 0;
            tMessage.n02 = 0;
            tMessage.szName[0] = 'I';
            tMessage.szName[1] = 0;
            char szText[256];
            char szName[32];
            sub_0000000140547870(szText, "ITEM %i = %s", nItem, sub_0000000140924930(ptGame->gameVersion, 4, (unsigned short)nItem, szName, 32));
            bcStrNCopy(tMessage.szText, 256, szText, 256);
            sub_0000000140C78580(UnitGetClient(hPlayer), &tMessage);
            bDone = 1;
        }
    }
    return bDone;
}
