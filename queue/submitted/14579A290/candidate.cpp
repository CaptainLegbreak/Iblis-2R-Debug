// iblis: std:c++17

struct Allocator_14337AD30 { Allocator_14337AD30();   // 0x000000014337AD30
// iblis: differs the types it is used with here
    char n00; };
struct String_14337E900
{
    String_14337E900(const char*, const Allocator_14337AD30& = Allocator_14337AD30());   // 0x000000014337AD40
    ~String_14337E900();   // 0x000000014337E900
    char a00[0x38];
};
struct Name_14337AD40
{
    Name_14337AD40(const char*, const Allocator_14337AD30& = Allocator_14337AD30());   // 0x000000014337AD40
    char a00[0x38];
};
struct Value_14376D730
{
    Value_14376D730();   // 0x000000014376D780
    Value_14376D730(Value_14376D730&&);   // 0x000000014376D730
    ~Value_14376D730();   // 0x000000014337E900
    char a00[0x38];
};
struct Return_14376D730
{
    Return_14376D730(Value_14376D730&&);   // 0x000000014376D730
    char a00[0x38];
};
struct Item_14579C060
{
    void* sub_000000014579C060(int);   // 0x000000014579C060
};
struct Match_1457EB410
{
    ~Match_1457EB410();   // 0x000000014579BEC0
    void* a00[10];
};
Value_14376D730 sub_000000014579A140(void*);   // 0x000000014579A140
// iblis: differs the types it is used with here
int& sub_000000014579B4C0(Match_1457EB410&);   // 0x000000014579B4C0
// iblis: differs the types it is used with here
void* sub_000000014579B480(Match_1457EB410&);   // 0x000000014579B480
// iblis: differs the types it is used with here
bool sub_000000014579D0D0(void*);   // 0x000000014579D0D0
bool sub_000000014579D090(void*);   // 0x000000014579D090
Item_14579C060* sub_000000014579C0D0(void*, int);   // 0x000000014579C0D0
// iblis: differs the types it is used with here
struct Object_14579A290
{
    Value_14376D730 sub_000000014579A290(int);
};
struct Client_1457EB410
{
    Match_1457EB410 sub_00000001457EB410(const Name_14337AD40&);   // 0x00000001457EB410
};
void sub_000000014337E900(void*);   // 0x000000014337E900

// 0x000000014579A290
Return_14376D730 sub_000000014579A290(Client_1457EB410* pClient)
{
    Name_14337AD40 tName((const char*)L"SELECT Caption FROM Win32_BootConfiguration");
    Match_1457EB410 tMatch = pClient->sub_00000001457EB410(tName);
    Match_1457EB410& tFound = tMatch;
    sub_000000014337E900(&tName);
    int nCount = sub_000000014579B4C0(tFound);
    (void)(nCount == 0 || nCount == 1);   // leaves no code, but the compiler counts the uses: something about nCount was compiled out here
    void* pList = sub_000000014579B480(tFound);
    return !sub_000000014579D0D0(pList) && !sub_000000014579D090(sub_000000014579C0D0(pList, 0)) ? sub_000000014579A140(sub_000000014579C0D0(pList, 0)->sub_000000014579C060(0)) : Value_14376D730();
}
