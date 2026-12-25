// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2Record14135F000Strc;
struct D2Record141450780Strc;
struct Made_1403837F0;
struct Object_14033A3B0;
struct Object_140378490;
struct Object_140385260;
struct Object_140385260_1;
struct Object_140385960;
struct Object_1403889E0;
struct Object_140388A50;
struct Object_140481D00_2;
struct Object_1404EFCB0;
struct sub_0000000140FC3E90_Object;
struct Object_140370300;
struct Object_140370300_1;
struct Object_140370300_2;
struct Object_140370300_3;
struct Object_140385260
{
    Object_140385260(Object_140385260_1*);   // 0x0000000140385260
    Object_140385260(const Object_140385260&);
    void* _unk0x00[3];
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_140370300
{
    void* _unk0x00[2];
};
struct alignas(8) Object_140370300_1
{
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    unsigned char n98;                  // 0x98
    unsigned char n99;                  // 0x99
    unsigned char n9A;                  // 0x9A
    char _unk0x9B[0x8];
    unsigned char nA3;                  // 0xA3
    char _unk0xA4[0xFF];
    unsigned char a1A3[69];
};
struct Object_140370300_2
{
    long long _unk0x00[3];
};
struct Object_140370300_3
{
    void* _unk0x00[2];
};
struct Msg2
{
    ~Msg2();   // 0x0000000140386EF0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[24];
    bool bInit;
};
struct Msg
{
    ~Msg();   // 0x0000000140386ED0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[16];
    bool bInit;
};
struct Interface_140370300
{
    virtual Msg vf0(void*);
};
struct Interface_140370300_1
{
    virtual void vf0();
    virtual Msg vf1(void*);
};

extern char g_0000000145BCF0B8[];   // 0x0000000145BCF0B8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140378490(Object_140378490*, void*);   // 0x0000000140378490
bool sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001403889E0(Object_1403889E0*);   // 0x00000001403889E0
void* sub_0000000140388A50(Object_140388A50*);   // 0x0000000140388A50
void sub_0000000140481D00(Object_140481D00_2*);   // 0x0000000140481D00
void SCMD_HandleSystemPacket(Object_1404EFCB0*);   // 0x00000001404F1650
void sub_00000001404F1730(void*);   // 0x00000001404F1730
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void* bcStrCopy(void*, unsigned long long, void*);   // 0x0000000143776A30
bool sub_0000000143C639C0(void*, void*);   // 0x0000000143C639C0
bool sub_0000000143C65010();   // 0x0000000143C65010
void sub_0000000143C650F0(Object_140385260);   // 0x0000000143C650F0
// iblis: differs an object is passed by value
Msg2 sub_0000000143C651D0();   // 0x0000000143C651D0

// 0x0000000140370300
void sProcessClientMsgs()
{
    Object_140370300 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF0B8, 1);
    Object_140370300_1 tMain;
    for (void* pLocal2 = 0; Msg tLocal4 = ((Interface_140370300*)sub_0000000140FC3E90())->vf0(&pLocal2);)
    {
        SCMD_HandleSystemPacket((Object_1404EFCB0*)sub_00000001403889E0((Object_1403889E0*)(&tLocal4)));
    }
    for (void* pLocal5 = 0; Msg tLocal7 = ((Interface_140370300_1*)sub_0000000140FC3E90())->vf1(&pLocal5);)
    {
        if (sub_0000000143C65010())
        {
            sub_0000000143C650F0(Object_140385260((Object_140385260_1*)(&tLocal7)));
        }
        else
        {
            sub_00000001404F1730(sub_00000001403889E0((Object_1403889E0*)(&tLocal7)));
        }
    }
    while (Msg2 tNext = sub_0000000143C651D0())
    {
        Object_140370300_3 tLocal8;
        sub_0000000140378490((Object_140378490*)(&tLocal8), sub_0000000140388A50((Object_140388A50*)(&tNext)));
        sub_00000001404F1730(&tLocal8);
    }
    sub_0000000140385960((Object_140385960*)(&tMain.n38));
    InlineString16(&tMain.n68);
    while (sub_0000000143C639C0(&tMain.n38, &tMain.n68))
    {
        tMain.n99 = 1;
        tMain.n98 = (unsigned char)sub_0000000140381860(Made_1403837F0(21));
        tMain.n9A = 0;
        tMain.a1A3[0] = 0;
        if (tMain.n38 == 6)
        {
            tMain.n99 = 2;
            bcStrCopy(tMain.a1A3, 61, c_str(&tMain.n40));
        }
        bcStrCopy(&tMain.nA3, 256, c_str(&tMain.n68));
        sub_0000000140481D00((Object_140481D00_2*)(&tMain.n98));
    }
    FreeBuffer(*(Buffer*)(&tMain.n68));
    sub_0000000140356AD0(&tMain.n38);
    sub_000000014033AAB0(&tLocal1);
}
