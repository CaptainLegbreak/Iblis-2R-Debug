// iblis: std:c++17
// Written from the Debug code; names without a source are placeholders.

struct Allocator_14578FD50
{
    Allocator_14578FD50();   // 0x0000000140335370
    // iblis: differs a constructor
};
struct String
{
    String(const char*, const Allocator_14578FD50& = Allocator_14578FD50());   // 0x00000001403353E0
    // iblis: differs a constructor
    String(const String&);
    ~String();   // 0x0000000140335510
    // iblis: differs a destructor
    String& operator=(String&&);   // 0x00000001403B6390
    // iblis: differs an operator
    String& operator+=(const String&);   // 0x000000014038C1A0
    // iblis: differs an operator
    char& operator[](unsigned long long);   // 0x000000014033AC50
    // iblis: differs an operator
    const char* c_str() const;   // 0x000000014033DC20
    // iblis: differs a member function
    bool empty() const;   // 0x00000001403975D0
    // iblis: differs a member function
    unsigned long long find(char, unsigned long long = 0) const;   // 0x0000000140397DD0
    // iblis: differs a member function
    String substr(unsigned long long, unsigned long long = -1) const;   // 0x000000014039A230
    // iblis: differs a member function
    void* _unk0x00;
    char _unk0x08[0x20];
};
void Assign(String&, const String&);   // 0x00000001403BFE60
// iblis: differs an operator
String&& ConcatRight(const char*, String&&);   // 0x000000014037A820
// iblis: differs an operator
String Concat(const String&, const char*);   // 0x000000014144B080
// iblis: differs an operator
String&& Append(String&&, const String&);   // 0x00000001408F06E0
// iblis: differs an operator
struct StringVector
{
    StringVector(const StringVector&);
    ~StringVector();   // 0x0000000140335530
    // iblis: differs a destructor
    String& operator[](unsigned long long);   // 0x00000001403C02D0
    // iblis: differs an operator
    unsigned long long size() const;   // 0x00000001403B8000
    // iblis: differs a member function
    String* begin();   // 0x00000001403B7FC0
    // iblis: differs a member function
    void erase(String*);   // 0x000000014515C850
    // iblis: differs a member function
    void* _unk0x00[3];
};
struct Pair_14578FD50
{
    String first;
    String second;
};
struct Iterator_14578FD50
{
    Pair_14578FD50* operator->() const;   // 0x0000000140477B20
    // iblis: differs an operator
    void* _unk0x00[3];
};
bool operator!=(const Iterator_14578FD50&, const Iterator_14578FD50&);   // 0x00000001404777B0
// iblis: differs an operator
struct StringMap
{
    Iterator_14578FD50 find(const String&);   // 0x0000000145790D70
    // iblis: differs a member function
    Iterator_14578FD50 end();   // 0x000000014515C790
    // iblis: differs a member function
    String& operator[](const String&);   // 0x0000000145790AF0
    // iblis: differs an operator
};

bool sub_00000001403624E0(const char*, const char*);   // 0x00000001403624E0
// iblis: differs the names and types here are placeholders
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
String Trim(const String&);   // 0x0000000145790890
// iblis: differs an object is returned
StringVector Split(const String&, const String&);   // 0x00000001457D1ED0
// iblis: differs an object is returned

// 0x000000014578FD50
void sub_000000014578FD50(void* pArg1, const String& sResponse, int& nStatus, String& sReason, String& sVersion, StringMap& tHeaders)
{
    StringVector aBlocks = Split(sResponse, "\r\n\r\n");
    for (unsigned long long nBlock = 0; nBlock < aBlocks.size(); ++nBlock)
    {
        StringVector aLines = Split(aBlocks[nBlock], "\r\n");
        int nFirstLine = 0;
        unsigned long long nPosition;
        if (aLines.size() > 0 && sub_00000001403624E0(aLines[0].substr(0, 5).c_str(), "HTTP/"))
        {
            nPosition = aLines[0].find(' ');
            unsigned long long nSecond = aLines[0].find(' ', nPosition + 1);
            sVersion = aLines[0].substr(0, nPosition);
            nStatus = sub_0000000143A6B4B0(aLines[0].substr(nPosition + 1, nSecond - nPosition - 1).c_str());
            sReason = aLines[0].substr(nSecond + 1);
            ++nFirstLine;
        }
        for (unsigned long long nLine = nFirstLine; nLine < aLines.size(); ++nLine)
        {
            if (nLine > 0 && aLines[nLine].empty())
            {
                aLines.erase(aLines.begin() + nLine);
                nLine -= 2;
                continue;
            }
            if (nLine > 0 && (aLines[nLine][0] == ' ' || aLines[nLine][0] == '\t'))
            {
                aLines[nLine - 1] += ConcatRight(" ", Trim(aLines[nLine]));
                aLines.erase(aLines.begin() + nLine);
                nLine -= 2;
                continue;
            }
            nPosition = aLines[nLine].find(':');
            if (nPosition != -1)
            {
                String sKey = Trim(aLines[nLine].substr(0, nPosition));
                String sValue = Trim(aLines[nLine].substr(nPosition + 1));
                Iterator_14578FD50 tFound = tHeaders.find(sKey);
                if (tFound != tHeaders.end())
                {
                    tHeaders[sKey] = Append(Concat(tFound->second, ", "), sValue);
                }
                else
                {
                    Assign(tHeaders[sKey], sValue);
                }
            }
        }
    }
}
