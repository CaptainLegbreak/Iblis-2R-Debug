// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.

extern char g_0000000149068D64[];   // 0x0000000149068D64

struct Alloc
{
    Alloc();   // 0x0000000140335370
};
struct String;
enum class HttpStatus : int { None };
enum class ErrorOffset : unsigned long long { None };
struct String
{
    String(const char* text, const Alloc& alloc = Alloc());   // 0x00000001403353E0
    String(const char* text, unsigned long long size, const Alloc& alloc = Alloc());   // 0x00000001403840C0
    String(const String&);
    ~String();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    unsigned long long length() const;   // 0x0000000140363840
    unsigned long long find(const char* text, unsigned long long at) const;   // 0x000000014033E540
    unsigned long long sub_00000001419E9B50(char c, unsigned long long at) const;   // 0x00000001419E9B50
    String substr(unsigned long long at, unsigned long long count) const;   // 0x000000014039A230
    void* a00[5];
};
void* String_000000014005D040(String&, String&&);   // 0x00000001403B6390
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool operator!=(const String&, const char*);   // 0x00000001406085D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001403BD260(const String&, const char*);   // 0x00000001403BD260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct Ostream;
namespace NsSinkOffset
{
struct Base
{
};
Ostream& operator<<(Base&, ErrorOffset);   // 0x0000000140C5DEA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
struct Ostream;
namespace NsSinkInt
{
struct Base : NsSinkOffset::Base
{
};
Ostream& operator<<(Base&, int);   // 0x0000000140A1BFF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
struct Ostream;
namespace NsSinkStatus
{
struct Base : NsSinkInt::Base
{
};
Ostream& operator<<(Base&, HttpStatus);   // 0x0000000144A359F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
struct Ostream;
namespace NsSinkText
{
struct Base : NsSinkStatus::Base
{
};
Ostream& operator<<(Base&, const String&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
struct Ostream : NsSinkText::Base
{
    Ostream& operator<<(void (*)(Ostream&));   // 0x000000014487F5D0
    char a00[0x90];
};
Ostream& operator<<(Ostream&, const char*);   // 0x00000001403BD1A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void Endl(Ostream&);   // 0x0000000144A96260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct Istream
{
    void* a00[2];
};
struct StringStream : Istream, Ostream
{
    StringStream(int mode, int);   // 0x00000001403BECE0
    StringStream(const StringStream&);
    ~StringStream();   // 0x00000001403C0D90
    String str() const;   // 0x00000001403C4690
};

struct Result
{
    Result();   // 0x0000000144A87140
    ~Result();   // 0x0000000144A9A510
    int code;
    String message;
    bool hasUrl;
    String url;
};

struct Response_144A88450
{
    char _unk0x00[0x18];
    int status;
};

struct Body_140A26150
{
    String sub_0000000140A26150() const;   // 0x0000000140A26150
    void* a00[75];
};
struct Requests_140647810
{
    void* Erase(const int&);   // 0x0000000140647810
    void* a00[2];
};
struct Reset_144A823A0
{
    Reset_144A823A0(Body_140A26150&);   // 0x0000000144A823A0
    ~Reset_144A823A0();   // 0x0000000144A82DB0
    void* p;
};

struct Headers
{
    Headers(const Headers&);
    ~Headers();   // 0x0000000140335530
    String* begin();   // 0x00000001403B7FC0
    String* end();   // 0x00000001403B7FE0
    void* a00[3];
};

struct Callback
{
    void sub_0000000144A9CB00(Result&);   // 0x0000000144A9CB00
};

struct Value
{
    bool IsString() const;   // 0x0000000144A9E130
    const char* GetString() const;   // 0x0000000144A9DD30
    unsigned int GetStringLength() const;   // 0x0000000144A9DDD0
    int GetType() const;   // 0x0000000144A9DEA0
    long long a00[2];
};
struct Member
{
    Value name;
    Value value;
};
struct Document
{
    Document(int type, void* allocator, unsigned long long capacity, void* stackAllocator);   // 0x0000000144A970D0
    ~Document();   // 0x0000000144A99A20
    Document& Parse(const char* text, unsigned long long size);   // 0x0000000144A9E4D0
    bool HasParseError() const;   // 0x0000000144A9DF00
    ErrorOffset GetErrorOffset() const;   // 0x0000000144A9DB50
    int GetParseError() const;   // 0x0000000144A9DCA0
    Member* FindMember(const char* name);   // 0x0000000144A9D8D0
    Member* MemberEnd();   // 0x0000000144A9E2B0
    void* a00[12];
};
const char* sub_00000001419CF840(int);   // 0x00000001419CF840
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const char* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_0000000144B01EC0(int, int);   // 0x0000000144B01EC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
String sub_0000000144B01FD0(const String&, const String&);   // 0x0000000144B01FD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000144B020A0(Headers&, String&);   // 0x0000000144B020A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

struct Object_144A88450
{
    String jsessionId;
    String cookie;
    Body_140A26150 body;
    Requests_140647810 requests;

    void sub_0000000144A88450(int error, const Response_144A88450* response, Headers headers, Callback* callback);
};

// 0x0000000144A88450
void Object_144A88450::sub_0000000144A88450(int error, const Response_144A88450* response, Headers headers, Callback* callback)
{
    requests.Erase(response->status);
    Result result;
    result.code = error;
    Reset_144A823A0 reset(body);
    if (error)
    {
        String_000000014005D040(result.message, sub_0000000144B01EC0(error, response->status));
        callback->sub_0000000144A9CB00(result);
        return;
    }
    String contentType(g_0000000149068D64);
    if (!sub_0000000144B020A0(headers, contentType) || contentType != "application/json")
    {
        result.code = 1;
        StringStream oss(24, 1);
        oss << "URL request returned incorrect content type: " << contentType << " Expected: application/json. token: " << (HttpStatus)response->status;
        String_000000014005D040(result.message, sub_0000000144B01FD0(sub_0000000144A3BB70(result.code), oss.str()));
        callback->sub_0000000144A9CB00(result);
        return;
    }
    for (String* it = headers.begin(); it != headers.end(); ++it)
    {
        unsigned long long found = it->find("Set-Cookie:", 0);
        if (found != -1)
        {
            unsigned long long equals = it->sub_00000001419E9B50('=', 0);
            unsigned long long semicolon = it->sub_00000001419E9B50(';', 0);
            if (equals != -1 && semicolon != -1)
            {
                if (it->find("JSESSIONID", 0) != -1)
                {
                    String_000000014005D040(jsessionId, it->substr(equals + 1, semicolon - equals - 1));
                }
                else
                {
                    String_000000014005D040(cookie, it->substr(equals + 1, semicolon - equals - 1));
                }
            }
        }
    }
    Document document(3, 0, 1024, 0);
    String text = body.sub_0000000140A26150();
    if (document.Parse(text.c_str(), text.length()).HasParseError())
    {
        result.code = 1;
        StringStream oss(24, 1);
        oss << "Invalid JSON data received. Decoding failed @ " << document.GetErrorOffset() << ": " << sub_00000001419CF840(document.GetParseError()) << ": token: " << (HttpStatus)response->status << Endl;
        String_000000014005D040(result.message, sub_0000000144B01FD0(sub_0000000144A3BB70(result.code), oss.str()));
        callback->sub_0000000144A9CB00(result);
        return;
    }
    Member* type = document.FindMember("type");
    if (type != document.MemberEnd() && type->value.IsString() && sub_00000001403BD260(String("LOGIN_FORM"), type->value.GetString()))
    {
        Member* url = document.FindMember("captcha_url");
        if (url != document.MemberEnd())
        {
            if (url->value.IsString())
            {
                String_000000014005D040(result.url, String(url->value.GetString(), url->value.GetStringLength()));
                result.hasUrl = true;
            }
            else
            {
                result.code = 1;
                StringStream oss(24, 1);
                oss << "Invalid captcha_url; expected string value: found type " << url->value.GetType() << Endl;
                String_000000014005D040(result.message, sub_0000000144B01FD0(sub_0000000144A3BB70(result.code), oss.str()));
                callback->sub_0000000144A9CB00(result);
                return;
            }
        }
    }
    callback->sub_0000000144A9CB00(result);
}
