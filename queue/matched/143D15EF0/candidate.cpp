// iblis: std:c++17

struct Object_143D15810;
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
};
struct Text_140335510
{
    Text_140335510(const char* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x00000001403353E0
    Text_140335510(const Text_140335510&);   // 0x0000000140339790
    ~Text_140335510();   // 0x0000000140335510
    void sub_00000001403965F0();   // 0x00000001403965F0
    long long a00[5];                   // 0x00
};
struct Moved_140335390
{
    Moved_140335390(Text_140335510&&);   // 0x0000000140335390
    Moved_140335390(const Moved_140335390&);
    long long a00[5];                   // 0x00
};
struct Name_144BFB8B0
{
    Name_144BFB8B0();   // 0x0000000144BFB8B0
    ~Name_144BFB8B0();   // 0x0000000144BFB900
    void* sub_0000000143D19400();   // 0x0000000143D19400
    void* sub_0000000143D19420();   // 0x0000000143D19420
    long long a00[5];                   // 0x00
};
struct Message_143D181F0
{
    Message_143D181F0(void*, void*, void*, void*, int, Text_140335510, Text_140335510, Text_140335510, Text_140335510, Text_140335510, Moved_140335390);   // 0x0000000143D181F0
    ~Message_143D181F0();   // 0x0000000143D18580
    long long a00[36];                  // 0x00
};
struct Account_143D18F40
{
    Text_140335510 sub_0000000143D18F40();   // 0x0000000143D18F40
    char _unk0x00[0x50CAA0];
    char a50CAA0[8];                    // 0x50CAA0
// iblis: differs the classes the calls show
};
struct Sender_143D15EF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(const Message_143D181F0&);
};
struct Object_143D15EF0
{
    char _unk0x00[0x18];
    Sender_143D15EF0 t18;               // 0x18
    char _unk0x20[0x108];
    Account_143D18F40* p128;            // 0x128
    Text_140335510 t130;                // 0x130
    int n158;                           // 0x158
    int _unk0x15C;
    Text_140335510 t160;                // 0x160
    int n188;                           // 0x188
    int n18C;                           // 0x18C
};

int sub_000000014197C4A0();   // 0x000000014197C4A0
Text_140335510 sub_000000014197A5E0();   // 0x000000014197A5E0
// iblis: differs the classes the calls show
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
bool sub_0000000143D15810(Object_143D15810*);   // 0x0000000143D15810
bool sub_0000000143E1F5D0();   // 0x0000000143E1F5D0
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
unsigned char sub_0000000144A27290(void*, void*);   // 0x0000000144A27290

// 0x0000000143D15EF0
bool sub_0000000143D15EF0(Object_143D15EF0* pArg1, const Text_140335510& szArg2, const Text_140335510& szArg3)
{
    if (!sub_0000000143E1F5D0() || !sub_0000000143D15810((Object_143D15810*)pArg1))
    {
        return false;
    }
    if (!pArg1->p128)
    {
        return false;
    }
    if (!sub_0000000143D15810((Object_143D15810*)pArg1))
    {
        return false;
    }
    Name_144BFB8B0 tFirst;
    sub_0000000144A271D0(sub_0000000143C84C70(pArg1->p128->a50CAA0), &tFirst);
    Name_144BFB8B0 tSecond;
    sub_0000000144A27290(sub_0000000143C891A0(pArg1->p128->a50CAA0), &tSecond);
    Message_143D181F0 tMessage(tFirst.sub_0000000143D19400(), tFirst.sub_0000000143D19420(), tSecond.sub_0000000143D19400(), tSecond.sub_0000000143D19420(), pArg1->n158, pArg1->t160, pArg1->t130, pArg1->p128->sub_0000000143D18F40(), szArg2, szArg3, sub_000000014197C4A0() != 2 ? Text_140335510("") : sub_000000014197A5E0());
    pArg1->t18.vf9(tMessage);
    pArg1->t160.sub_00000001403965F0();
    pArg1->t130.sub_00000001403965F0();
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    return true;
}
