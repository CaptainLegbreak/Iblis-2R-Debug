// iblis: std:c++17
// iblis: eh:sc

struct String_40
{
    String_40();   // 0x0000000140885C30
    String_40(const char*);   // 0x0000000140885AA0
    String_40(const String_40&);   // 0x00000001408858D0
    ~String_40();   // 0x0000000140886B70
    void Reserve(unsigned long long);   // 0x0000000145A586D0
    String_40& operator+=(const char*);   // 0x00000001458A5700
    String_40& operator+=(const String_40&);   // 0x0000000143834730
    String_40& Push(char);   // 0x00000001408878B0
    long long _unk0x00[5];
};
String_40 operator+(String_40&&, const char*);   // 0x0000000143844570
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Fill { Fill(const Fill&); char v; };
struct Setw { Setw(const Setw&); void* f; long long n; };
struct Hex; struct Upper;
struct Ios {};
struct Stream;
struct StreamBase
{
    Stream& operator<<(Ios& (*)(Ios&));   // 0x000000014594ABA0
};
struct Stream : StreamBase
{
    using StreamBase::operator<<;
    Stream& WriteText(const char*);   // 0x000000014382D140
    Stream& operator<<(const Fill&);   // 0x0000000145A5CC70
    Stream& operator<<(const Setw&);   // 0x000000014594A8B0
    Stream& operator<<(int);   // 0x000000014384A780
};
struct OStringStream : Stream
{
    explicit OStringStream(int);   // 0x000000014385A5B0
    ~OStringStream();   // 0x000000014384B210
    String_40 Str() const;   // 0x0000000143851C90
    void* _unk0x00[30];
};
Fill SetFill(char);   // 0x0000000145A5CCD0
Setw SetW(long long);   // 0x0000000145A5F0B0
Ios& StdHex(Ios&);   // 0x0000000145A5CED0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Ios& StdUpper(Ios&);   // 0x0000000145A5CF60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern "C" unsigned long long strlen(const char*);
extern "C" const char* strpbrk(const char*, const char*);
bool sub_0000000145A5BDD0(char);   // 0x0000000145A5BDD0
bool sub_0000000145A5BE10(const char*);   // 0x0000000145A5BE10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000145A5B870
String_40 valueToQuotedString(const char* value)
{
    if (strpbrk(value, "\"\\\b\f\n\r\t") == nullptr && !sub_0000000145A5BE10(value))
        return String_40("\"") + value + "\"";
    unsigned long long maxsize = strlen(value) * 2 + 3;
    String_40 result;
    result.Reserve(maxsize);
    result += "\"";
    for (const char* c = value; *c != 0; ++c)
    {
        switch (*c)
        {
        case '\"':
            result += "\\\"";
            break;
        case '\\':
            result += "\\\\";
            break;
        case '\b':
            result += "\\b";
            break;
        case '\f':
            result += "\\f";
            break;
        case '\n':
            result += "\\n";
            break;
        case '\r':
            result += "\\r";
            break;
        case '\t':
            result += "\\t";
            break;
        default:
            if (sub_0000000145A5BDD0(*c))
            {
                OStringStream oss(1);
                oss.WriteText("\\u") << StdHex << StdUpper << SetFill('0') << SetW(4) << (int)*c;
                result += oss.Str();
            }
            else
            {
                result.Push(*c);
            }
            break;
        }
    }
    result += "\"";
    return result;
}
