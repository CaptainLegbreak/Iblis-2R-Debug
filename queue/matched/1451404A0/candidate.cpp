// iblis: std:c++17

struct Channel_145127B20
{
    int sub_0000000145127B20();   // 0x0000000145127B20
};
struct Stream_145039AC0
{
    char a00[0x98];                     // 0x00
};
struct Stream_140A1BFF0
{
    Stream_145039AC0& operator<<(int);   // 0x0000000140A1BFF0
};
namespace StreamText
{
    Stream_145039AC0& operator<<(Stream_145039AC0&, const char*);   // 0x0000000145039AC0
}
using namespace StreamText;
struct Message_145127D70
{
    Message_145127D70(Channel_145127B20& tChannel, int nLevel, const char* szFile, int nLine);   // 0x0000000145127D70
    ~Message_145127D70();   // 0x0000000145127F90
    char _unk0x00[0x68];
    Stream_145039AC0 t68;               // 0x68
};
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720

struct Manager_1451404A0
{
    int sub_00000001451404A0(unsigned int nCurl, int nHttp);
    char _unk0x00[0x10];
    Channel_145127B20 t10;              // 0x10
};

// 0x00000001451404A0
int Manager_1451404A0::sub_00000001451404A0(unsigned int nCurl, int nHttp)
{
    switch (nCurl)
    {
        case 0:
            if (nHttp == 404)
            {
                return 9;
            }
            return 0;
        case 23:
            return 5;
        case 42:
            return 2;
        case 3:
            return 4;
        case 5:
        case 6:
        case 7:
            return 6;
        case 28:
            return 7;
        case 22:
            if (nHttp == 404)
            {
                return 9;
            }
            if (sub_0000000145127720() && t10.sub_0000000145127B20() <= 1 && sub_00000001451276A0(1))
            {
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp"
                Message_145127D70 tMessage(t10, 1, __FILE__, __LINE__);
                (Stream_140A1BFF0&)(tMessage.t68 << "Download Failed. HTTP error: ") << nHttp;
            }
            return 8;
        case 37:
            return 9;
        default:
            return 8;
    }
}
