

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C67840;
struct Object_143C67860;
struct Object_143C67880;
struct Object_143C678A0;
struct Object_143C678C0;
struct Object_143C678E0;
struct Object_143C67900;
struct Object_143C67A20;
struct Object_143C67A40;
struct Object_143CA0E30;
struct Object_143DCB080;
struct Object_143DCB080_1;
struct Object_143DCB080_2;
struct Object_143DCB080
{
    void* _unk0x00[3];
};
struct Object_143DCB080_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143DCB080_2
{
    long long _unk0x00[5];
};

struct Vector_143C98D40
{
    Vector_143C98D40(unsigned long long, void*);   // 0x0000000143C98D40
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
void* sub_0000000143C67820(void*);   // 0x0000000143C67820
bool sub_0000000143C67840(Object_143C67840*);   // 0x0000000143C67840
int sub_0000000143C67860(Object_143C67860*);   // 0x0000000143C67860
int sub_0000000143C67880(Object_143C67880*);   // 0x0000000143C67880
bool sub_0000000143C678A0(Object_143C678A0*);   // 0x0000000143C678A0
int sub_0000000143C678C0(Object_143C678C0*);   // 0x0000000143C678C0
bool sub_0000000143C678E0(Object_143C678E0*);   // 0x0000000143C678E0
bool sub_0000000143C67900(Object_143C67900*);   // 0x0000000143C67900
int sub_0000000143C67A20(Object_143C67A20*);   // 0x0000000143C67A20
bool sub_0000000143C67A40(Object_143C67A40*);   // 0x0000000143C67A40
void* sub_0000000143C98020(void*);   // 0x0000000143C98020
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_0000000143C9A4A0(void*, void*);   // 0x0000000143C9A4A0
void sub_0000000143CA0E30(Object_143CA0E30*, unsigned char);   // 0x0000000143CA0E30
void sub_0000000143CA1270(void*, void*);   // 0x0000000143CA1270
void* sub_0000000143DCB7F0(void*, int);   // 0x0000000143DCB7F0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000143DCC230(void*, unsigned char);   // 0x0000000143DCC230
void* sub_0000000143DCDDB0(void*, void*);   // 0x0000000143DCDDB0
void sub_00000001448302B0(void*, void*, void*, void*);   // 0x00000001448302B0

// 0x0000000143DCB080
void sub_0000000143DCB080(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    void* pLocal1 = sub_0000000143C98020(&nLocal2);
    unsigned long long nLocal3 = (sub_0000000143C67840((Object_143C67840*)pArg3) ? (long long)2 : (long long)0) + 9;
    Object_143DCB080 tLocal4;
    ((Vector_143C98D40*)(&tLocal4))->Vector_143C98D40::Vector_143C98D40(nLocal3, pLocal1);
    void* pLocal5 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, 0), 3);
    void* pLocal6 = sub_0000000143C677E0(pArg3);
    sub_0000000143DCDDB0(pLocal5, pLocal6);
    void* pLocal7 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)1), 4);
    void* pLocal8 = sub_0000000143C67800(pArg3);
    sub_0000000143DCDDB0(pLocal7, pLocal8);
    void* pLocal9 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)2), 7);
    unsigned char nLocal10 = (unsigned char)sub_0000000143C678A0((Object_143C678A0*)pArg3);
    sub_0000000143CA0E30((Object_143CA0E30*)pLocal9, nLocal10);
    void* pLocal11 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)3), 8);
    void* pLocal12 = (void*)(unsigned long long)(unsigned int)sub_0000000143C678C0((Object_143C678C0*)pArg3);
    sub_0000000143CA1270(pLocal11, pLocal12);
    void* pLocal13 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)4), 9);
    unsigned char nLocal14 = (unsigned char)sub_0000000143C678E0((Object_143C678E0*)pArg3);
    sub_0000000143CA0E30((Object_143CA0E30*)pLocal13, nLocal14);
    void* pLocal15 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)5), 10);
    void* pLocal16 = (void*)(unsigned long long)(unsigned int)sub_0000000143C67A40((Object_143C67A40*)pArg3);
    sub_0000000143CA1270(pLocal15, pLocal16);
    void* pLocal17 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)6), 11);
    unsigned char nLocal18 = (unsigned char)sub_0000000143C67900((Object_143C67900*)pArg3);
    sub_0000000143CA0E30((Object_143CA0E30*)pLocal17, nLocal18);
    void* pLocal19 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)7), 12);
    void* pLocal20 = sub_0000000143C67820(pArg3);
    sub_0000000143DCDDB0(pLocal19, pLocal20);
    void* pLocal21 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)8), 13);
    void* pLocal22 = (void*)(unsigned long long)(unsigned int)sub_0000000143C67A20((Object_143C67A20*)pArg3);
    sub_0000000143CA1270(pLocal21, pLocal22);
    if (sub_0000000143C67840((Object_143C67840*)pArg3))
    {
        void* pLocal23 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)9), 5);
        void* pLocal24 = (void*)(long long)sub_0000000143C67860((Object_143C67860*)pArg3);
        sub_0000000143CA1270(pLocal23, pLocal24);
        void* pLocal25 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal4, (void*)10), 6);
        void* pLocal26 = (void*)(long long)sub_0000000143C67880((Object_143C67880*)pArg3);
        sub_0000000143CA1270(pLocal25, pLocal26);
    }
    Object_143DCB080_1 tLocal27 = {};
    Object_143DCB080_2 tLocal28;
    sub_0000000143DCC230(&tLocal28, tLocal27.n00);
    sub_00000001448302B0(pArg1, pArg2, &tLocal4, &tLocal28);
    ((Inner_141321170*)(&tLocal28))->Inner_141321170::~Inner_141321170();
    sub_0000000143C9A1B0(&tLocal4);
}
