#include "D2Assert.h"

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
};
struct D2ClientStrc
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                 // 0x2B8
};

void* sub_0000000140C82120(void* pArg1);   // 0x0000000140C82120
void ClientSetActCopy(void* pArg1, unsigned char nArg2);   // 0x0000000140C83990
int DataTablesGetNumActs(unsigned char nArg1);   // 0x00000001409ABEB0
// iblis: differs the call site compares the result as an act count

// 0x0000000140C83830
void ClientSetAct(void* pArg1, unsigned char bAct)
{
    D2ClientStrc* ptClient = (D2ClientStrc*)pArg1;
#line 1946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
    D2GameStrc* ptGame = (D2GameStrc*)sub_0000000140C82120(ptClient);
#line 1950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptGame);
#line 1953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(bAct < DataTablesGetNumActs(ptGame->gameVersion));
    ClientSetActCopy(pArg1, ptClient->n2B8);
    ptClient->n2B8 = bAct;
}
