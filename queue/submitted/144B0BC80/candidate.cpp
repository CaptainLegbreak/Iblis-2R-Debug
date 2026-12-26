// iblis: std:c++17
struct Stream_403BD140;
struct Text_403BD140;
struct Name { long long a00[4]; };
struct Record_144B0BC80
{
    Name t00;                           // 0x00
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    Name t38;                           // 0x38
    void* p58;                          // 0x58
    int n60;                            // 0x60
    Name t68;                           // 0x68
};
struct Object_144B0BC80 { void* p00; Stream_403BD140* p08; };
struct Buffer_144B0B880 : Name
{
    ~Buffer_144B0B880();   // 0x0000000140335510
    void* p20;
};
struct Manip_403BD140
{
    Stream_403BD140& operator<<(Stream_403BD140& (*)(Stream_403BD140&));   // 0x000000014487F5D0
};
namespace text
{
    struct Base {};
    Stream_403BD140& operator<<(Stream_403BD140&, const char*);   // 0x00000001403BD1A0
}
namespace letter
{
    struct Base {};
    Stream_403BD140& operator<<(Stream_403BD140&, char);   // 0x0000000144B0BEA0
}
struct Stream_403BD140 : Manip_403BD140, text::Base, letter::Base
{
    using Manip_403BD140::operator<<;
    Stream_403BD140& operator<<(int);   // 0x0000000140A1BFF0
};
Stream_403BD140& operator<<(Stream_403BD140&, const Name&);   // 0x00000001403BD140
// iblis: differs the types it is used with here
Stream_403BD140& endl_(Stream_403BD140&);   // 0x000000014487EC50
// iblis: differs the types it is used with here
Buffer_144B0B880 sub_0000000144B0B880(const void*);   // 0x0000000144B0B880
// iblis: differs the types it is used with here
// 0x0000000144B0BC80
void sub_0000000144B0BC80(Object_144B0BC80* pArg1, const Record_144B0BC80* pArg2)
{
    *pArg1->p08 << "NDIWEF"[pArg2->n30] << ' ' << (const Name&)sub_0000000144B0B880(&pArg2->p28) << " [" << pArg2->t00 << "] " << pArg2->t68 << " (" << pArg2->t38 << ':' << pArg2->n60 << ')' << endl_;
}
