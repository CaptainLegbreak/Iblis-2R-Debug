// iblis: std:c++17

struct Text_140335510
{
    Text_140335510(const Text_140335510&);   // 0x0000000140339790
    ~Text_140335510();   // 0x0000000140335510
    char a00[0x28];                     // 0x00
};
struct Request_1457B62C0;
Text_140335510 sub_00000001457F4F50(const Request_1457B62C0&);   // 0x00000001457F4F50
// iblis: differs the object comes back by value, its references as C++ writes them
struct Name_1457A3830
{
    const Text_140335510& sub_00000001457A3890() const;   // 0x00000001457A3890
};
struct Name_1457A3AD0
{
    const Text_140335510& sub_00000001457A38B0() const;   // 0x00000001457A38B0
};
struct Request_1457B62C0
{
    const Name_1457A3830& sub_00000001457A3830() const;   // 0x00000001457A3830
    const Name_1457A3AD0& sub_00000001457A3AD0() const;   // 0x00000001457A3AD0
};
struct Ref_1457BE1A0
{
    ~Ref_1457BE1A0();   // 0x00000001457BE1A0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Ref_1457BE1E0
{
    ~Ref_1457BE1E0();   // 0x00000001457BE1E0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Ref_1457BE220
{
    Ref_1457BE220();   // 0x00000001457BD700
    ~Ref_1457BE220();   // 0x00000001457BE220
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Ref_1457BE260
{
    ~Ref_1457BE260();   // 0x00000001457BE260
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Ref_1457BE060
{
    ~Ref_1457BE060();   // 0x00000001457BE060
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Ref_1457BE0A0
{
    Ref_1457BE0A0();   // 0x00000001457BD3B0
    ~Ref_1457BE0A0();   // 0x00000001457BE0A0
    Ref_1457BE0A0& operator=(const Ref_1457BE1A0&);   // 0x00000001457B9870
    Ref_1457BE0A0& operator=(Ref_1457BE060&&);   // 0x00000001457B9800
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Ref_1457BE3A0
{
    Ref_1457BE3A0();   // 0x00000001457BDB90
    ~Ref_1457BE3A0();   // 0x00000001457BE3A0
    Ref_1457BE3A0& operator=(const Ref_1457BE1A0&);   // 0x00000001457B98D0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Pair_1457BC4C0
{
    Pair_1457BC4C0(Ref_1457BE0A0&, Ref_1457BE3A0&);   // 0x00000001457BC4C0
    Pair_1457BC4C0(const Pair_1457BC4C0&);
    Ref_1457BE0A0 t00;                  // 0x00
    Ref_1457BE3A0 t10;                  // 0x10
};
struct Config_145786640
{
    bool b00;                           // 0x00
    char _unk0x01[0xFF];
    bool b100;                          // 0x100
    char _unk0x101[7];
    char a108[0x10];                    // 0x108
    bool b118;                          // 0x118
    char _unk0x119[7];
    char a120[0x28];                    // 0x120
    bool b148;                          // 0x148
    char _unk0x149[0xAF];
    char a1F8[8];                       // 0x1F8
};
struct ConfigRef_145786640
{
    Config_145786640* operator->();   // 0x0000000145786640
    void* sub_00000001457866C0();   // 0x00000001457866C0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Region_1457A4C20
{
    Text_140335510 sub_00000001457A4C20();   // 0x00000001457A4C20
    char a00[0xC8];                     // 0x00
};
Ref_1457BE1A0 sub_00000001457BBDC0(void*, Text_140335510&, Text_140335510&);   // 0x00000001457BBDC0
// iblis: differs the object comes back by value, its references as C++ writes them
Ref_1457BE1E0 sub_00000001457BC120(void*);   // 0x00000001457BC120
Ref_1457BE220 sub_00000001457BC210(Text_140335510&, Text_140335510&&, void*);   // 0x00000001457BC210
// iblis: differs the object comes back by value, its references as C++ writes them
Ref_1457BE260 sub_00000001457BC350(void*, const Request_1457B62C0&, Text_140335510&&, void*);   // 0x00000001457BC350
// iblis: differs the object comes back by value, its references as C++ writes them
Ref_1457BE060 sub_00000001457BBC20(void*, Text_140335510&, Ref_1457BE260&&, Ref_1457BE220&&, Ref_1457BE1E0&&);   // 0x00000001457BBC20
// iblis: differs the object comes back by value, its references as C++ writes them

struct Object_1457B62C0
{
    Pair_1457BC4C0 sub_00000001457B62C0(const Request_1457B62C0& tRequest);
    char _unk0x00[0x18];
    ConfigRef_145786640 t18;            // 0x18
    Region_1457A4C20 t28;               // 0x28
    char aF0[8];                        // 0xF0
};

// 0x00000001457B62C0
Pair_1457BC4C0 Object_1457B62C0::sub_00000001457B62C0(const Request_1457B62C0& tRequest)
{
    Ref_1457BE0A0 tFirst;
    Ref_1457BE3A0 tSecond;
    Text_140335510 szUser = tRequest.sub_00000001457A3AD0().sub_00000001457A38B0();
    Text_140335510 szHost = tRequest.sub_00000001457A3830().sub_00000001457A3890();
    Text_140335510 szPath = sub_00000001457F4F50(tRequest);
    if (t18->b100)
    {
        if (t18->b118)
        {
            Ref_1457BE1A0 tBoth = sub_00000001457BBDC0(t18->a120, szHost, szPath);
            tFirst = tBoth;
            tSecond = tBoth;
        }
        else
        {
            tFirst = sub_00000001457BBC20(t18.sub_00000001457866C0(), szHost, sub_00000001457BC350(t18.sub_00000001457866C0(), tRequest, t28.sub_00000001457A4C20(), aF0),
                t18->b00 && t18->b148 ? sub_00000001457BC210(szUser, t28.sub_00000001457A4C20(), t18->a1F8) : Ref_1457BE220(), sub_00000001457BC120(t18->a108));
        }
    }
    return Pair_1457BC4C0(tFirst, tSecond);
}
