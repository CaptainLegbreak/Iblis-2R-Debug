// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Made_1403837F0;
struct Object_140485780;
struct Object_140485780_1;
struct Object_1404826E0;
struct Object_1404826E0_1;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
#pragma pack(push, 1)
struct Object_1404826E0
{
    unsigned char n08;                  // 0x00
    int n09;                            // 0x01
    unsigned char n0D;                  // 0x05
    unsigned char n0E;                  // 0x06
    unsigned char n0F;                  // 0x07
    unsigned char n10;                  // 0x08
    char _unk0x11[0x507];
};
#pragma pack(pop)
struct Object_1404826E0_1
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
void* sub_0000000140485420(void*, void*);   // 0x0000000140485420
void* sub_0000000140485780(Object_140485780_1*, void*, Object_140485780*, unsigned char);   // 0x0000000140485780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404826E0
void sub_00000001404826E0(int nArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    (long long)sub_0000000140485420(pArg4, pArg5) > 0 || (_wassert(L"distance(firstInCube, lastInCube) > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 932), 0);
    Object_1404826E0 tLocal1;
    tLocal1.n08 = (unsigned char)sub_0000000140381860(Made_1403837F0(32));
    tLocal1.n09 = nArg1;
    tLocal1.n0D = *(unsigned char*)&nArg2;
    tLocal1.n0E = (unsigned char)(*(unsigned short*)&nArg3 % 16 + *(unsigned short*)((char*)&nArg3 + 2) * 16);
    tLocal1.n0F = (unsigned char)(long long)((char*)sub_0000000140485420(pArg4, pArg5) - 1);
    Object_1404826E0_1 tLocal2 = {};
    sub_0000000140485780((Object_140485780_1*)pArg4, pArg5, (Object_140485780*)(&tLocal1.n10), tLocal2.n00);
    sub_0000000140484050(&tLocal1.n08, (int)((long long)(tLocal1.n0F + 1) * 5 + 8));
}
