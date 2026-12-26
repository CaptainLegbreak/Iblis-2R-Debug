// iblis: std:c++17
#include <initializer_list>
#include <utility>

struct Allocator
{
    Allocator();   // 0x0000000140335370
};
struct String
{
    String(const char* szText, const Allocator& alloc = Allocator());   // 0x00000001403353E0
    String(String&&);   // 0x0000000140335390
    ~String();   // 0x0000000140335510
    String& operator=(const char*);   // 0x0000000140387B90
    int compare(const char*) const;   // 0x00000001403C2B70
    String& AppendFormat(const char*, ...);   // 0x000000014033DA40
    const char* c_str() const;   // 0x000000014033DC20
    char* m_pData;
    unsigned long long m_nSize;
    unsigned long long m_nCapacity;
    char m_buffer[16];
};
struct StringView
{
    StringView(const char*);   // 0x0000000140384160
    StringView(const StringView&);
    const char* m_pData;
    unsigned long long m_nSize;
};
enum LogLevel { LOG_ERROR = 4 };
void LogWrite(const char* szCategory, LogLevel eLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* StrGetStringById(unsigned short nId);   // 0x0000000140F44550
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* StrGetStringByKey(StringView sKey);   // 0x0000000140F44630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143CAFAD0(unsigned long long nResult);   // 0x0000000143CAFAD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143CAFAF0(unsigned long long nResult);   // 0x0000000143CAFAF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
enum Strings : int;
enum StringsLod : int;
enum StringsPatch : int;
enum StringsExpansion : int;
enum StringsUI : int;
enum PlatformError : int;
enum GameError : int;
enum AuthError : int;
enum SocialError : int;
struct Hash0 {};
struct Equal0 {};
struct Allocator0
{
    Allocator0();   // 0x0000000143CA8CD0
};
struct Iterator0
{
    bool operator!=(const Iterator0&) const;   // 0x0000000143CAD9B0
    std::pair<const int, int>* operator->() const;   // 0x0000000143CADC10
    void* a[3];
};
struct Map0
{
    Map0(std::initializer_list<std::pair<const int, int>>, unsigned long long = 8, const Hash0& = Hash0(), const Equal0& = Equal0(), const Allocator0& = Allocator0());   // 0x0000000143CA9E90
    ~Map0();   // 0x0000000143CABBC0
    Iterator0 find(const int&) const;   // 0x0000000143CB4500
    Iterator0 end() const;   // 0x0000000143CB41E0
    void* a[4];
};
struct Hash1 {};
struct Equal1 {};
struct Allocator1
{
    Allocator1();   // 0x0000000143CA8D50
};
struct Iterator1
{
    bool operator!=(const Iterator1&) const;   // 0x0000000143CADAF0
    std::pair<const PlatformError, int>* operator->() const;   // 0x0000000143CADCD0
    void* a[3];
};
struct Map1
{
    Map1(std::initializer_list<std::pair<const PlatformError, int>>, unsigned long long = 8, const Hash1& = Hash1(), const Equal1& = Equal1(), const Allocator1& = Allocator1());   // 0x0000000143CAA110
    ~Map1();   // 0x0000000143CABCC0
    Iterator1 find(const PlatformError&) const;   // 0x0000000143CB4A80
    Iterator1 end() const;   // 0x0000000143CB43A0
    void* a[4];
};
struct Hash2 {};
struct Equal2 {};
struct Allocator2
{
    Allocator2();   // 0x0000000143CA8D40
};
struct Iterator2
{
    bool operator!=(const Iterator2&) const;   // 0x0000000143CADAA0
    std::pair<const GameError, int>* operator->() const;   // 0x0000000143CADCA0
    void* a[3];
};
struct Map2
{
    Map2(std::initializer_list<std::pair<const GameError, int>>, unsigned long long = 8, const Hash2& = Hash2(), const Equal2& = Equal2(), const Allocator2& = Allocator2());   // 0x0000000143CAA070
    ~Map2();   // 0x0000000143CABCA0
    Iterator2 find(const GameError&) const;   // 0x0000000143CB4920
    Iterator2 end() const;   // 0x0000000143CB4330
    void* a[4];
};
struct Hash3 {};
struct Equal3 {};
struct Allocator3
{
    Allocator3();   // 0x0000000143CA8D20
};
struct Iterator3
{
    bool operator!=(const Iterator3&) const;   // 0x0000000143CADA00
    std::pair<const AuthError, int>* operator->() const;   // 0x0000000143CADC40
    void* a[3];
};
struct Map3
{
    Map3(std::initializer_list<std::pair<const AuthError, int>>, unsigned long long = 8, const Hash3& = Hash3(), const Equal3& = Equal3(), const Allocator3& = Allocator3());   // 0x0000000143CA9F30
    ~Map3();   // 0x0000000143CABC60
    Iterator3 find(const AuthError&) const;   // 0x0000000143CB4660
    Iterator3 end() const;   // 0x0000000143CB4250
    void* a[4];
};
struct Hash4 {};
struct Equal4 {};
struct Allocator4
{
    Allocator4();   // 0x0000000143CA8D30
};
struct Iterator4
{
    bool operator!=(const Iterator4&) const;   // 0x0000000143CADA50
    std::pair<const SocialError, int>* operator->() const;   // 0x0000000143CADC70
    void* a[3];
};
struct Map4
{
    Map4(std::initializer_list<std::pair<const SocialError, int>>, unsigned long long = 8, const Hash4& = Hash4(), const Equal4& = Equal4(), const Allocator4& = Allocator4());   // 0x0000000143CA9FD0
    ~Map4();   // 0x0000000143CABC80
    Iterator4 find(const SocialError&) const;   // 0x0000000143CB47C0
    Iterator4 end() const;   // 0x0000000143CB42C0
    void* a[4];
};
struct D2BackendServiceSystem
{
    String sub_0000000143CA3960(unsigned long long nResult, const char* szMessage);
};

#line 919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\D2BackendServiceSystem.cpp"
// 0x0000000143CA3960
String D2BackendServiceSystem::sub_0000000143CA3960(unsigned long long nResult, const char* szMessage)
{
    String sMessage("");
    if (nResult != 0)
    {
        int nSource = sub_0000000143CAFAD0(nResult);
        int nValue = sub_0000000143CAFAF0(nResult);
        static const Map0 s_map0 = {
            { 1001, (StringsExpansion)0x6783 },
            { 521, (Strings)0x14E5 } };
        static const Map1 s_map1 = {
            { (PlatformError)1, (StringsExpansion)0x6783 },
            { (PlatformError)2, (StringsExpansion)0x6783 },
            { (PlatformError)3, (StringsExpansion)0x6783 },
            { (PlatformError)4, (StringsExpansion)0x6783 },
            { (PlatformError)5, (StringsExpansion)0x6783 },
            { (PlatformError)6, (StringsExpansion)0x6782 },
            { (PlatformError)7, (StringsExpansion)0x6783 },
            { (PlatformError)8, (StringsExpansion)0x6783 },
            { (PlatformError)9, (StringsExpansion)0x6782 },
            { (PlatformError)10, (StringsExpansion)0x6782 },
            { (PlatformError)11, (StringsExpansion)0x6783 },
            { (PlatformError)12, (StringsExpansion)0x6783 },
            { (PlatformError)13, (StringsExpansion)0x6783 },
            { (PlatformError)14, (StringsExpansion)0x6783 } };
        static const Map2 s_map2 = {
            { (GameError)7, (Strings)0x1411 },
            { (GameError)8, (StringsExpansion)0x6777 },
            { (GameError)52, (StringsExpansion)0x6AFA },
            { (GameError)9, (StringsExpansion)0x6776 },
            { (GameError)10, (Strings)0x1414 },
            { (GameError)11, (Strings)0x1414 },
            { (GameError)12, (Strings)0x1414 },
            { (GameError)13, (StringsExpansion)0x677A },
            { (GameError)14, (Strings)0x1412 },
            { (GameError)15, (Strings)0x14EF },
            { (GameError)16, (StringsExpansion)0x677B },
            { (GameError)17, (StringsExpansion)0x677C },
            { (GameError)18, (Strings)0x14F5 },
            { (GameError)19, (Strings)0x14F5 },
            { (GameError)20, (StringsExpansion)0x677D },
            { (GameError)21, (StringsExpansion)0x677E },
            { (GameError)22, (StringsExpansion)0x677F },
            { (GameError)23, (StringsExpansion)0x6780 },
            { (GameError)24, (Strings)0x1414 },
            { (GameError)25, (Strings)0x1411 },
            { (GameError)26, (Strings)0x1414 },
            { (GameError)27, (Strings)0x1414 },
            { (GameError)28, (StringsExpansion)0x6781 },
            { (GameError)29, (StringsLod)0x2AB1 },
            { (GameError)45, (StringsLod)0x2AB2 },
            { (GameError)30, (StringsLod)0x2775 },
            { (GameError)31, (StringsLod)0x2776 },
            { (GameError)54, (StringsExpansion)0x6DC3 },
            { (GameError)32, (Strings)0x1426 },
            { (GameError)33, (Strings)0x14F4 },
            { (GameError)40, (StringsPatch)0x5522 },
            { (GameError)34, (Strings)0x14F3 },
            { (GameError)41, (StringsPatch)0x5521 },
            { (GameError)42, (Strings)0x1463 },
            { (GameError)43, (Strings)0x1464 },
            { (GameError)35, (Strings)0x142A },
            { (GameError)36, (Strings)0x1428 },
            { (GameError)37, (Strings)0x1505 },
            { (GameError)38, (StringsExpansion)0x676E },
            { (GameError)39, (Strings)0x1411 },
            { (GameError)48, (Strings)0x1512 } };
        static const Map3 s_map3 = {
            { (AuthError)27, (StringsExpansion)0x6772 },
            { (AuthError)95, (Strings)0x142D },
            { (AuthError)96, (StringsLod)0x2B3C },
            { (AuthError)97, (StringsExpansion)0x6773 },
            { (AuthError)98, (StringsExpansion)0x676B },
            { (AuthError)99, (StringsExpansion)0x676B },
            { (AuthError)100, (StringsExpansion)0x676B },
            { (AuthError)101, (StringsExpansion)0x676B },
            { (AuthError)102, (StringsExpansion)0x676B },
            { (AuthError)103, (StringsExpansion)0x6775 },
            { (AuthError)104, (StringsExpansion)0x6778 },
            { (AuthError)105, (StringsExpansion)0x6774 },
            { (AuthError)106, (StringsExpansion)0x6771 },
            { (AuthError)107, (StringsExpansion)0x6779 },
            { (AuthError)108, (StringsExpansion)0x676D },
            { (AuthError)3, (StringsExpansion)0x6A04 } };
        static const Map4 s_map4 = {
            { (SocialError)29, (StringsExpansion)0x6727 } };
        if (nSource == 6)
        {
            auto it = s_map1.find((PlatformError)nValue);
            if (it != s_map1.end())
                sMessage = StrGetStringById((unsigned short)it->second);
        }
        else if (nSource == 13)
        {
            auto it = s_map2.find((GameError)nValue);
            if (it != s_map2.end())
                sMessage = StrGetStringById((unsigned short)it->second);
        }
        else if (nSource == 3)
        {
            auto it = s_map3.find((AuthError)nValue);
            if (it != s_map3.end())
                sMessage = StrGetStringById((unsigned short)it->second);
        }
        else if (nSource == 5)
        {
            auto it = s_map4.find((SocialError)nValue);
            if (it != s_map4.end())
                sMessage = StrGetStringById((unsigned short)it->second);
        }
        else if (nSource == 0 && nValue != 0)
        {
            if (nValue == 666)
            {
                sMessage = StrGetStringById(0x6783);
            }
            else
            {
                auto it = s_map0.find(nValue);
                if (it != s_map0.end())
                    sMessage = StrGetStringById((unsigned short)it->second);
                else if (szMessage && szMessage[0])
                    sMessage = szMessage;
                else
                    sMessage = StrGetStringByKey("strcantconnectserver");
            }
        }
        if (sMessage.compare("") == 0)
#line 919
            LogWrite("D2BackendServices", LOG_ERROR, __FILE__, __LINE__, "D2BackendServices: Unknown error from request response. Seek out server team for error meaning & client exposure.");
        sMessage.AppendFormat("\n(Error %u:%u)", nSource, nValue);
#line 925
        LogWrite("D2BackendServices", LOG_ERROR, __FILE__, __LINE__, "D2BackendServices: error: %d Error Source: %d Error Value: %d String: %s", nResult, nSource, nValue, sMessage.c_str());
    }
    return sMessage;
}
