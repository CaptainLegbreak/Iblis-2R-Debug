// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1452DD8C0;
struct Object_1452D4150;
struct Object_1452D4150_1;
struct Object_1452D4150;
struct Object_1452D4150
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xC];
};
struct Object_1452D4150_1
{
    void* _unk0x00[5];
};

void* sub_0000000143798610(void*, unsigned long long, int);   // 0x0000000143798610
void sub_00000001452D9500(void*, void*);   // 0x00000001452D9500
void* sub_00000001452DD8C0(Object_1452DD8C0**, int);   // 0x00000001452DD8C0

struct Istream_1452D4150 { void* p00[2]; };
struct Ostream_1452D4150
{
    Ostream_1452D4150& operator<<(int);   // 0x0000000140A1BFF0
    void* p00;
};
Ostream_1452D4150& operator<<(Ostream_1452D4150&, const char*);   // 0x00000001403BD1A0
// iblis: differs the types it is used with here
struct String_1452D4150 { String_1452D4150(const String_1452D4150&); void* a00[5]; };
struct Stringstream_1452D4150 : Istream_1452D4150, Ostream_1452D4150
{
    Stringstream_1452D4150(int, int);   // 0x00000001403BECE0
    ~Stringstream_1452D4150();   // 0x00000001403C0D90
    String_1452D4150 str();   // 0x00000001403C4690
    char a18[136];
};

// 0x00000001452D4150
String_1452D4150 sub_00000001452D4150(unsigned long long nArg2)
{
    Object_1452D4150_1 tLocal1;
    Object_1452D4150 tLocal2;
    tLocal2 = *(Object_1452D4150*)sub_0000000143798610(&tLocal1, nArg2, 0);
    Stringstream_1452D4150 tStream(24, 1);
    tStream << tLocal2.n18 + 0x76C << "-";
    void* pLocal6;
    sub_00000001452D9500(&pLocal6, &tStream);
    sub_00000001452DD8C0((Object_1452DD8C0**)(&pLocal6), tLocal2.n14 + 1);
    tStream << "-";
    sub_00000001452DD8C0((Object_1452DD8C0**)(&pLocal6), tLocal2.n10);
    tStream << " ";
    sub_00000001452DD8C0((Object_1452DD8C0**)(&pLocal6), tLocal2.n0C);
    tStream << ":";
    sub_00000001452DD8C0((Object_1452DD8C0**)(&pLocal6), tLocal2.n08);
    tStream << ":";
    sub_00000001452DD8C0((Object_1452DD8C0**)(&pLocal6), tLocal2.n04);
    return tStream.str();
}
