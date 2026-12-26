// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14511D670;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14515E8D0;
struct Object_14516E360;
struct Object_145232980_1;
struct Object_14523A8B0;
struct Object_145247740;
struct Object_14524A040;
struct Object_145231460;
struct Object_145231460_1;
struct Object_145231460_2;
struct Object_145231460_3;
struct Object_145231460_4;
struct Object_145231460_5;
struct Object_145231460_6;
struct Object_145231460_7;
struct Object_145231460_8;
struct Object_145231460_9;
struct Object_145231460_10;
struct Object_145231460_11;
struct Object_145231460_12;
struct Object_14515E8D0
{
    Object_14515E8D0(void*, unsigned short);   // 0x000000014515E8D0
    Object_14515E8D0(const Object_14515E8D0&);
    void* _unk0x00[7];
};
struct Object_14523A8B0
{
    Object_14523A8B0(void*, void*);   // 0x000000014523A8B0
    Object_14523A8B0(const Object_14523A8B0&);
    void* _unk0x00[2];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14524A040
{
    Object_14524A040(void*, void*);   // 0x000000014524A040
    Object_14524A040(const Object_14524A040&);
    void* _unk0x00[4];
};
struct Value_14523A2B0
{
    Value_14523A2B0(Object_14524A040);   // 0x000000014523A2B0
    ~Value_14523A2B0();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145247740
{
    Object_145247740(void*, void*);   // 0x0000000145247740
    Object_145247740(const Object_145247740&);
    void* _unk0x00[4];
};
struct Object_145231460
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x188];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0xF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x77];
    unsigned char n248;                 // 0x248
    unsigned char n249;                 // 0x249
    char _unk0x24A[0x6];
    unsigned char n250;                 // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x97];
    void* p2F8;                         // 0x2F8
    unsigned char n300;                 // 0x300
};
struct Object_145231460_1
{
    void* _unk0x00[2];
};
struct Object_145231460_2
{
    void* _unk0x00[2];
};
struct Object_145231460_3
{
    long long _unk0x00[5];
};
struct Object_145231460_4
{
    void* _unk0x00[3];
};
struct Object_145231460_5
{
    void* _unk0x00[2];
};
struct Object_145231460_6
{
    void* _unk0x00[2];
};
struct Object_145231460_7
{
    void* _unk0x00[2];
};
struct Object_145231460_8
{
    void* _unk0x00[3];
};
struct Object_145231460_9
{
    int n00;                            // 0x00
};
struct Object_145231460_10
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_145231460_11
{
    long long _unk0x00[5];
};
struct Object_145231460_12
{
    long long _unk0x00[7];
};
struct Interface_145231460
{
    virtual void* vf0(void*, Object_14515E8D0, Object_14523A8B0);
};
struct Interface_145231460_1
{
    virtual void* vf0(const Value_1403353E0&, int, const Value_14523A2B0&);
};
struct Interface_145231460_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*);
};

struct Class_14524FA10
{
    void* operator=(void*);   // 0x000000014524FA10
    void* _unk0x00[1];
};
struct Closure_1412ED280
{
    void sub_00000001452550B0();   // 0x00000001452550B0
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
extern char g_00000001493AD79F[];   // 0x00000001493AD79F
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014500F600(void*);   // 0x000000014500F600
void Trap();   // 0x00000001450398C0
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
void* sub_000000014511D670(Object_14511D670*);   // 0x000000014511D670
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void sub_0000000145232980(Object_145232980_1*, unsigned short, void*);   // 0x0000000145232980
void sub_0000000145238720(void*, Object_145247740);   // 0x0000000145238720
// iblis: differs an object is passed by value
void* sub_0000000145246660(void*, void*, void*, void*);   // 0x0000000145246660
void sub_00000001452470D0(void*, void*);   // 0x00000001452470D0
void sub_0000000145248D60(void*, void*, void*);   // 0x0000000145248D60
void sub_0000000145248DC0(void*, void*, void*, void*);   // 0x0000000145248DC0
void* sub_000000014524C420(void*);   // 0x000000014524C420
void sub_000000014524D4D0(void*);   // 0x000000014524D4D0
void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F1E0(void*);   // 0x000000014524F1E0
void* sub_000000014524F9B0(void*, void*);   // 0x000000014524F9B0
void sub_000000014524FB30(void*, void*);   // 0x000000014524FB30
bool sub_0000000145250430(void*);   // 0x0000000145250430
void* sub_0000000145250510(void*);   // 0x0000000145250510

namespace NetworkV1Impl { unsigned char StartUDPServer(Object_145231460* pArg1, unsigned short nArg2); }
// 0x0000000145231460
unsigned char NetworkV1Impl::StartUDPServer(Object_145231460* pArg1, unsigned short nArg2)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p20, (void*)"NetworkV1Impl::StartUDPServer");
    if (sub_0000000145250430(&pArg1->n250))
    {
        if (true)
        {
            Trap();
        }
        unsigned char nLocal2 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal2;
    }
    if (pArg1->n248)
    {
        if (true)
        {
            Trap();
        }
        unsigned char nLocal3 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal3;
    }
    if (pArg1->n249)
    {
        if (true)
        {
            Trap();
        }
        unsigned char nLocal4 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return (unsigned char)nLocal4;
    }
    pArg1->n248 = 1;
    void* pLocal5;
    sub_00000001452470D0(&pLocal5, pArg1);
    Object_145231460_1 tLocal6;
    sub_000000014524C420(&tLocal6);
    Object_145231460_2 tLocal7;
    sub_000000014524C420(&tLocal7);
    Object_145231460_3 tLocal8;
    D2Value1414FAA90Strc(&tLocal8, sub_000000014511D670((Object_14511D670*)(&pArg1->n1D0)));
    Object_145231460_4 tLocal9;
    sub_0000000145248DC0(&tLocal9, &tLocal7, pArg1, &tLocal8);
    Object_145231460_5 tLocal10;
    sub_000000014524FB30(&pArg1->n260, sub_0000000145246660(&tLocal10, pArg1, &pLocal5, &tLocal9));
    sub_000000014524F1E0(&tLocal10);
    Object_145231460_6 tLocal11;
    sub_000000014524F9B0(&tLocal6, ((Interface_145231460*)pArg1->p30)->vf0(&tLocal11, Object_14515E8D0(&tLocal8, nArg2), Object_14523A8B0(&pArg1->n260, 0)));
    sub_000000014524F020(&tLocal11);
    Object_145231460_7 tLocal12;
    sub_000000014524C420(&tLocal12);
    if (sub_0000000145250430(&tLocal7))
    {
        ((Class_14524FA10*)(&tLocal12))->operator=(&tLocal7);
    }
    else
    {
        ((Class_14524FA10*)(&tLocal12))->operator=(&tLocal6);
    }
    Object_145231460_8 tLocal13;
    sub_0000000145248D60(&tLocal13, pArg1, &tLocal12);
    if (pArg1->n300)
    {
        ((Closure_1412ED280*)(&tLocal13))->sub_00000001452550B0();
    }
    else
    {
        unsigned char nLocal14;
        pArg1->p2F8 = ((Interface_145231460_1*)pArg1->p28)->vf0({ g_00000001493AD79F, (unsigned long long)Allocator_143E5C680(&nLocal14) }, ((Object_145231460_9*)sub_000000014511BE10(&pArg1->n1C0))->n00, { Object_14524A040(pArg1, &tLocal13) });
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            Object_145231460_10 tLocal15;
            sub_0000000145127D70((Object_145127D70*)(&tLocal15), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 518);
            sub_00000001403BD1A0(&tLocal15.n68, (void*)"StartUPNPPortForwarding - Start");
            sub_0000000145127F90((Object_145127F90*)(&tLocal15));
        }
        Object_145231460_11 tLocal16;
        sub_0000000145238720(&tLocal16, Object_145247740(pArg1, &tLocal13));
        void* pLocal17 = sub_0000000145250510(&tLocal12);
        Object_145231460_12 tLocal18;
        sub_0000000145232980((Object_145232980_1*)pArg1, sub_000000014516E360((Object_14516E360*)((Interface_145231460_2*)pLocal17)->vf2(&tLocal18)), &tLocal16);
        ((Inner_141321170*)(&tLocal18))->Inner_141321170::~Inner_141321170();
        sub_000000014500F600(&tLocal16);
    }
    unsigned char nLocal19 = 1;
    sub_000000014524D4D0(&tLocal13);
    sub_000000014524F020(&tLocal12);
    FreeBuffer(*(Buffer*)(&tLocal8));
    sub_000000014524F020(&tLocal7);
    sub_000000014524F020(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal19;
}
