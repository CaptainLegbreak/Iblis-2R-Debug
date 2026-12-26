// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143C6BAA0;
struct Object_143C6F270;
struct Object_143C6F270_1;
struct Object_143C6F270_2;
struct Object_143C6F270_3;
struct Object_143C6F270_4;
struct Object_143C6F270
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int _unk0x04;
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    int n90;                            // 0x90
    int _unk0x94;
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[4];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[5];
};
struct Object_143C6F270_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
};
struct Object_143C6F270_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_143C6F270_3
{
    void* _unk0x00[5];
};
struct Object_143C6F270_4
{
    void* _unk0x00[5];
};

struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
extern char g_000000014B12E7E0[];   // 0x000000014B12E7E0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
float Text(void*, ...);   // 0x000000014294E2D0
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
bool TreeNode_142959600(void*, void*, ...);   // 0x0000000142959600
float sub_00000001429599F0(void*);   // 0x00000001429599F0
void sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000143C6B970(void*, void*, void*);   // 0x0000000143C6B970
bool sub_0000000143C6BAA0(Object_143C6BAA0*, void*, void*);   // 0x0000000143C6BAA0
bool sub_0000000143C6BC70(void*, void*, void*);   // 0x0000000143C6BC70
void* sub_0000000143C7D3A0(void*, void*);   // 0x0000000143C7D3A0
void* sub_0000000143C89F00(void*);   // 0x0000000143C89F00

// 0x0000000143C6F270
void sub_0000000143C6F270(Object_143C6F270_1* pArg1)
{
    void* aLocal2[] = { (void*)"Invalid", (void*)"Channel", (void*)"PrivateChannel", (void*)"TradeChat", (void*)"InGameChat", (void*)"WhisperCharacter", (void*)"WhisperBattleNet", (void*)"Notification", (void*)"WorldEvent", (void*)"CommandResponse", (void*)"NUM_CATEGORIES" };
    Object_143C6F270 tLocal1;
    sub_00000001408C1EA0(&tLocal1.nC0);
    sub_0000000143C6B970(pArg1, &pArg1->n48, &tLocal1.nC0);
    tLocal1.p10 = c_str(&tLocal1.nC0);
    tLocal1.p18 = c_str(&pArg1->n50);
    tLocal1.p20 = aLocal2[pArg1->n48];
    Text((void*)"Default: %s %s named %s", tLocal1.p20, tLocal1.p18, tLocal1.p10);
    if (TreeNode_142959600(&pArg1->n18, (void*)"Active Streams"))
    {
        tLocal1.n08 = 0;
        for (; (void*)tLocal1.n08 < sub_0000000143C89F00(&pArg1->n18); ++tLocal1.n08)
        {
            tLocal1.p28 = &pArg1->n18;
            sub_0000000143C6B970(pArg1, sub_0000000143C7D3A0(tLocal1.p28, (void*)tLocal1.n08), &tLocal1.nC0);
            tLocal1.p40 = c_str(&tLocal1.nC0);
            tLocal1.p30 = &pArg1->n18;
            tLocal1.p48 = c_str(&((Object_143C6F270_2*)sub_0000000143C7D3A0(tLocal1.p30, (void*)tLocal1.n08))->n08);
            tLocal1.p38 = &pArg1->n18;
            tLocal1.p50 = aLocal2[((Object_143C6F270_2*)sub_0000000143C7D3A0(tLocal1.p38, (void*)tLocal1.n08))->n00];
            Text((void*)"%02zu. %s %s named %s", (void*)tLocal1.n08, tLocal1.p50, tLocal1.p48, tLocal1.p40);
        }
        sub_0000000142959A60();
    }
    Text((void*)"Search:");
    sub_0000000142996790(0.0f, -1.0f);
    tLocal1.p88 = (void*)15;
    sub_00000001429538D0((void*)"StreamNameTest", g_000000014B12E7E0, (void*)15, 0, 0, 0);
    sub_00000001429599F0(0);
    sub_0000000140385960((Object_140385960*)(&tLocal1.n90));
    Object_143C6F270_3 tLocal3;
    String_143E5C680(&tLocal3, g_000000014B12E7E0, (unsigned long long)Allocator_143E5C680(&tLocal1.n02));
    tLocal1.n00 = (unsigned char)sub_0000000143C6BAA0((Object_143C6BAA0*)pArg1, &tLocal3, &tLocal1.n90);
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (tLocal1.n00)
    {
        sub_0000000143C6B970(pArg1, &tLocal1.n90, &tLocal1.nC0);
        tLocal1.p58 = c_str(&tLocal1.nC0);
        tLocal1.p60 = c_str(&tLocal1.n98);
        tLocal1.p68 = aLocal2[tLocal1.n90];
        Text((void*)"Active Stream: %s %s named %s", tLocal1.p68, tLocal1.p60, tLocal1.p58);
    }
    Object_143C6F270_4 tLocal4;
    String_143E5C680(&tLocal4, g_000000014B12E7E0, (unsigned long long)Allocator_143E5C680(&tLocal1.n03));
    tLocal1.n01 = (unsigned char)sub_0000000143C6BC70(pArg1, &tLocal4, &tLocal1.n90);
    FreeBuffer(*(Buffer*)(&tLocal4));
    if (tLocal1.n01)
    {
        sub_0000000143C6B970(pArg1, &tLocal1.n90, &tLocal1.nC0);
        tLocal1.p70 = c_str(&tLocal1.nC0);
        tLocal1.p78 = c_str(&tLocal1.n98);
        tLocal1.p80 = aLocal2[tLocal1.n90];
        Text((void*)"Reserved Stream: %s %s named %s", tLocal1.p80, tLocal1.p78, tLocal1.p70);
    }
    sub_0000000142959A60();
    sub_0000000140356AD0(&tLocal1.n90);
    ((Array_14040E250*)(&tLocal1.nC0))->Array_14040E250::~Array_14040E250();
}
