// iblis: std:c++17

struct Text_140339830
{
    Text_140339830();   // 0x0000000140339830
    ~Text_140339830();   // 0x0000000140335510
    Text_140339830& operator=(Text_140339830&&);   // 0x00000001403B6390
// iblis: differs the classes the calls show
    const char* c_str() const;   // 0x000000014033DC20
    bool sub_00000001403975D0() const;   // 0x00000001403975D0
    long long a00[5];                   // 0x00
};
struct Key_140384160
{
    Key_140384160(const char*);   // 0x0000000140384160
    Key_140384160(const Key_140384160&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Invite_1416C49E0
{
    Text_140339830 szName;              // 0x00
    int n28;                            // 0x28
};
struct Invites_1416C49E0
{
    unsigned long long size() const;   // 0x00000001416938F0
    Invite_1416C49E0& operator[](unsigned long long);   // 0x00000001416C49E0
    void* a00[4];                       // 0x00
};
struct Request_144B4C5B0
{
    Request_144B4C5B0();   // 0x0000000144B4C5B0
    ~Request_144B4C5B0();   // 0x0000000144B4C600
    long long a00[5];                   // 0x00
};
struct Id_144B4B120
{
    Id_144B4B120();   // 0x0000000144B4B120
    ~Id_144B4B120();   // 0x0000000144B4B170
    long long a00[4];                   // 0x00
};
struct Status_143C7A790
{
    Status_143C7A790(int);   // 0x0000000143C7A790
    ~Status_143C7A790();   // 0x0000000143C7C260
    void* a00[6];                       // 0x00
};
struct Value_143D65580
{
    unsigned long long n00;             // 0x00
};
struct None_148643464
{
    unsigned char n00;                  // 0x00
};
struct Optional_1404B6510
{
    Optional_1404B6510(const Value_143D65580&);   // 0x0000000143D65580
    Optional_1404B6510(None_148643464);   // 0x00000001407279C0
    ~Optional_1404B6510();   // 0x00000001404B6510
    long long a00[2];                   // 0x00
};
struct Target_1415C1740
{
    Target_1415C1740(Optional_1404B6510&&);   // 0x00000001415C1740
    Target_1415C1740(const Target_1415C1740&);
    void* a00[2];                       // 0x00
};
struct Sender_140600F40
{
    Sender_140600F40(unsigned long long&&);   // 0x0000000140600F40
    Sender_140600F40(const Sender_140600F40&);
    void* a00[2];                       // 0x00
};
struct Extra_1404AAC00
{
    Extra_1404AAC00();   // 0x00000001404AAC00
    Extra_1404AAC00(const Extra_1404AAC00&);
    void* a00[2];                       // 0x00
};
struct Data_140600F20
{
    Data_140600F20();   // 0x0000000140600F20
    ~Data_140600F20();   // 0x00000001403A6F00
    long long a00[6];                   // 0x00
};
struct Messages_143C6DB90
{
    void sub_0000000143C6DB90(int*, Sender_140600F40, const Data_140600F20&, Target_1415C1740, Extra_1404AAC00, Extra_1404AAC00, const Text_140339830&, bool);   // 0x0000000143C6DB90
};
struct Client_143CA1600
{
    char _unk0x00[0x510300];
    Messages_143C6DB90 t510300;         // 0x510300
// iblis: differs the classes the calls show
};
struct Service_143D1BFC0
{
    int sub_0000000143D1BFC0(const Request_144B4C5B0&, Text_140339830&, const Status_143C7A790&, bool);   // 0x0000000143D1BFC0
    bool sub_0000000143D1C7D0(const Request_144B4C5B0&, Id_144B4B120&, const Status_143C7A790&);   // 0x0000000143D1C7D0
};
struct Session_143D7CB70
{
    char _unk0x00[0xF0];
    Service_143D1BFC0 tF0;              // 0xF0
};
struct Object_143D7CB70
{
    Session_143D7CB70* p00;             // 0x00
    char _unk0x08[0x28];
    Invites_1416C49E0 t30;              // 0x30
    char _unk0x50[0x1378];
    bool b13C8;                         // 0x13C8
    bool b13C9;                         // 0x13C9
};

extern const None_148643464 g_0000000148643464;   // 0x0000000148643464
extern int g_000000014B79E790[];   // 0x000000014B79E790
// iblis: differs the classes the calls show
Text_140339830&& sub_00000001403352C0(Text_140339830&);   // 0x00000001403352C0
// iblis: differs the classes the calls show
void* Format(void*, const char*, ...);   // 0x00000001404109E0
// iblis: differs the classes the calls show
const char* StrGetStringByKey(Key_140384160);   // 0x0000000140F44630
// iblis: differs the classes the calls show
unsigned int sub_0000000143C89300(void*);   // 0x0000000143C89300
// iblis: differs the classes the calls show
unsigned int sub_0000000143C89320(void*);   // 0x0000000143C89320
// iblis: differs the classes the calls show
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143CA06B0(void*);   // 0x0000000143CA06B0
Client_143CA1600* sub_0000000143CA1600();   // 0x0000000143CA1600
// iblis: differs the classes the calls show

// 0x0000000143D7CB70
void sub_0000000143D7CB70(Object_143D7CB70* pArg1)
{
    if (pArg1->b13C9)
    {
        bool bAll = true;
        for (unsigned long long nIndex = 0; nIndex < pArg1->t30.size(); ++nIndex)
        {
            if (pArg1->t30[nIndex].szName.sub_00000001403975D0())
            {
                Request_144B4C5B0 tRequest;
                sub_0000000143C89D80(&tRequest, pArg1->t30[nIndex].n28);
                sub_0000000143C89DC0(&tRequest, 0x4F5349);
                sub_0000000143C89E00(&tRequest, 100);
                Text_140339830 szName;
                bool bKnown = pArg1->p00->tF0.sub_0000000143D1BFC0(tRequest, szName, Status_143C7A790(1), true) == 2;
                if (bKnown)
                {
                    pArg1->t30[nIndex].szName = sub_00000001403352C0(szName);
                    Text_140339830 szText;
                    Format(&szText, StrGetStringByKey("OnGameInviteReceived"), pArg1->t30[nIndex].szName.c_str());
                    Id_144B4B120 tId;
                    pArg1->p00->tF0.sub_0000000143D1C7D0(tRequest, tId, Status_143C7A790(0));
                    sub_0000000143CA1600()->t510300.sub_0000000143C6DB90(g_000000014B79E790, (unsigned long long)sub_0000000143C89320(&tRequest), {}, sub_0000000143CA06B0(&tId) ? Optional_1404B6510(Value_143D65580{ sub_0000000143C89300(&tId) }) : Optional_1404B6510(g_0000000148643464), Extra_1404AAC00(), Extra_1404AAC00(), szText, false);
                }
                else
                {
                    bAll = false;
                }
            }
        }
        if (bAll)
        {
            pArg1->b13C9 = false;
            pArg1->b13C8 = true;
        }
    }
}
