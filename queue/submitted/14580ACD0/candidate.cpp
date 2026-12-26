// iblis: std:c++17
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Text_140335390
{
    Text_140335390(const char* szText, const Allocator_140335370& tAllocator = Allocator_140335370());   // 0x00000001403353E0
    Text_140335390(Text_140335390&& sText);   // 0x0000000140335390
    ~Text_140335390();   // 0x0000000140335510
    Text_140335390& operator=(const Text_140335390& sText);   // 0x00000001403BFE60
// iblis: differs written as the class that the calls show
    long long a00[5];                   // 0x00
};
Text_140335390&& operator+(Text_140335390&& sLeft, const char* szRight);   // 0x0000000140583050
// iblis: differs written as the class that the calls show
struct Text_140339790
{
    Text_140339790(const Text_140339790& sText);   // 0x0000000140339790
    long long a00[5];                   // 0x00
};
struct Headers_1457B1E00
{
    Headers_1457B1E00(const Headers_1457B1E00& tHeaders);   // 0x00000001457B1E00
    Text_140335390& operator[](Text_140335390&& sName);   // 0x00000001457A7C10
    void* a00[4];                       // 0x00
};
Text_140335390 sub_000000014580B120(const Headers_1457B1E00& tHeaders, const void* pData);   // 0x000000014580B120
// iblis: differs written as the class that the calls show
struct Request_14580ACD0
{
    Request_14580ACD0(int nMethod, const Text_140339790& sUrl, const Headers_1457B1E00& tHeaders, const void* pData);
    int n00;                            // 0x00
    Text_140339790 s08;                 // 0x08
    Headers_1457B1E00 t30;              // 0x30
    Text_140335390 s50;                // 0x50
};
extern const char* g_00000001494AD980;   // 0x00000001494AD980
// iblis: differs written as the class that the calls show

// 0x000000014580ACD0
Request_14580ACD0::Request_14580ACD0(int nMethod, const Text_140339790& sUrl, const Headers_1457B1E00& tHeaders, const void* pData)
    : n00(nMethod), s08(sUrl), t30(tHeaders), s50(sub_000000014580B120(tHeaders, pData))
{
    static const Text_140335390 s_sContentType = Text_140335390("multipart/mixed; boundary=\"") + g_00000001494AD980 + "\"";
    t30["Content-Type"] = s_sContentType;
}
