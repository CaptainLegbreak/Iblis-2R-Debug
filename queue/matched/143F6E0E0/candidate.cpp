// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140385240;
struct Object_14040CB30;
struct Object_1406A35C0;
struct Object_1406A35C0_2;
struct Object_140892770;
struct Object_140894C60;
struct Object_1415B1300;
struct Object_1415B7850;
struct Object_1415B8980;
struct Object_1415D9E10;
struct Object_143F6E0E0;
struct Object_143F6E0E0_1;
struct Object_143F6E0E0_2;
struct Object_143F6E0E0_3;
struct Object_143F6E0E0_4;
struct Object_143F6E0E0_5;
struct Object_143F6E0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x54F];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x29F];
    unsigned char n7F8;                 // 0x7F8
    char _unk0x7F9[0x3AF];
    int nBA8;                           // 0xBA8
    char _unk0xBAC[0x8];
    int nBB4;                           // 0xBB4
    char _unk0xBB8[0x8];
    void* pBC0;                         // 0xBC0
};
struct Object_143F6E0E0_1
{
    Object_143F6E0E0_1() = default;
    Object_143F6E0E0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F6E0E0_2
{
    long long _unk0x00[36];
};
struct Object_143F6E0E0_3
{
    long long _unk0x00[5];
};
struct Object_143F6E0E0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143F6E0E0_5
{
    long long _unk0x00[2];
};
struct Interface_143F6E0E0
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
    virtual void vf9();
    virtual void vf10(int);
};

extern unsigned char g_00000001489CCFFD;   // 0x00000001489CCFFD
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140355A80(Object_140355A80*, Object_143F6E0E0_1, Object_143F6E0E0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F6E0E0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
int sscanf(void*, void*, ...);   // 0x0000000140451140
void* sub_00000001406A35C0(Object_1406A35C0*, Object_1406A35C0_2*);   // 0x00000001406A35C0
void sub_0000000140892770(Object_140892770*, unsigned char);   // 0x0000000140892770
void* sub_0000000140894C60(Object_140894C60*, void*, void*);   // 0x0000000140894C60
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void sub_00000001415D9E10(Object_1415D9E10*);   // 0x00000001415D9E10
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, void*, void*);   // 0x00000001415DAFF0

// 0x0000000143F6E0E0
void sub_0000000143F6E0E0(Object_143F6E0E0* pArg1)
{
    sub_0000000140892770((Object_140892770*)pArg1, 0);
    sscanf(sub_000000014033DF70(&pArg1->n08), (void*)"Quest%d", &pArg1->nBB4);
    Object_143F6E0E0_2 tLocal1;
    sub_00000001406A35C0((Object_1406A35C0*)(&pArg1->n558), (Object_1406A35C0_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal1), sub_000000014035B680_Arg((void*)"QuestLogPanelMessage", (void*)20), sub_000000014035B680_Arg((void*)"SelectQuest", (void*)11)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
    void* pLocal2 = &pArg1->n558;
    sub_000000014040CB30((Object_14040CB30*)pLocal2, &pArg1->nBB4);
    void* pLocal4;
    void* pLocal3 = &pLocal4;
    void* pLocal5 = sub_0000000140385240((Object_140385240*)pLocal3, g_00000001489CCFFD);
    void* pLocal7;
    void* pLocal6 = &pLocal7;
    void* pLocal8 = sub_0000000140385240((Object_140385240*)pLocal6, g_00000001489CCFFD);
    int nLocal9 = pArg1->nBA8;
    int nLocal10 = pArg1->nBA8;
    sub_00000001415DAFF0((D2UIWidgetStrc*)pArg1, nLocal10, nLocal9, pLocal8, pLocal5);
    void* pLocal11 = sub_0000000140367000((void*)320);
    pArg1->pBC0 = pLocal11 ? sub_0000000140894C60((Object_140894C60*)pLocal11, (void*)"QuestDone", pArg1) : 0;
    void* pLocal12 = pArg1->pBC0;
    unsigned char nLocal14;
    Object_143F6E0E0_3 tLocal13;
    String_143E5C680(&tLocal13, GetRenderingToHD() ? (void*)"QuestIcons\\Done" : (void*)"MENU\\questdone", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_00000001415B8980((Object_1415B8980*)pLocal12, &tLocal13);
    FreeBuffer(*(Buffer*)(&tLocal13));
    void* pLocal15 = pArg1->pBC0;
    sub_00000001415B7850((Object_1415B7850*)pLocal15, pArg1->nBB4);
    ((Interface_143F6E0E0*)pArg1->pBC0)->vf10(0);
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->pBC0);
    Object_143F6E0E0_4 tLocal16;
    tLocal16.f00 = 1.0f;
    tLocal16.f04 = 1.0f;
    tLocal16.f08 = 1.0f;
    tLocal16.f0C = 1.0f;
    *(Object_143F6E0E0_5*)(&pArg1->n7F8) = *(Object_143F6E0E0_5*)(&tLocal16);
    sub_00000001415D9E10((Object_1415D9E10*)pArg1);
}
