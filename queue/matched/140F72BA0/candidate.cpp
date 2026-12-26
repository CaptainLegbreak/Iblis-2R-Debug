// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140F80010;
struct Object_140F82180;
struct Object_140F86850;
struct Object_140F72BA0;
struct Object_140F72BA0_1;
struct Object_140F72BA0_2;
struct Object_140F72BA0_3;
struct Object_140F72BA0_4;
struct Object_140F72BA0_5;
struct Object_140F80010
{
    Object_140F80010(void*);   // 0x0000000140F80010
    Object_140F80010(const Object_140F80010&);
    void* _unk0x00[20];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F72BA0
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
    char _unk0x125[0x3];
    unsigned char n128;                 // 0x128
};
struct Object_140F72BA0_1
{
    void* _unk0x00[2];
};
struct Object_140F72BA0_2
{
    char _unk0x00[0x1CC];
    unsigned char n1CC;                 // 0x1CC
    char _unk0x1CD[0x3];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x57];
    int n228;                           // 0x228
    char _unk0x22C[0x4];
    unsigned char n230;                 // 0x230
};
struct Object_140F72BA0_3
{
    void* _unk0x00[2];
};
struct Object_140F72BA0_4
{
    long long _unk0x00[108];
};
struct Object_140F72BA0_5
{
    void* _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145D8CBED[];   // 0x0000000145D8CBED
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void OnlineCreateGameCallback(void*, void*);   // 0x0000000140F732F0
void* sub_0000000140F76580(void*, void*, unsigned char, unsigned short, unsigned char, unsigned char, int, int, int, int, unsigned char, void*, void*, unsigned char);   // 0x0000000140F76580
void* sub_0000000140F7B100(void*, void*);   // 0x0000000140F7B100
void* sub_0000000140F7E990(void*, void*, void*, void*);   // 0x0000000140F7E990
void sub_0000000140F82180(Object_140F82180*);   // 0x0000000140F82180
float sub_0000000140F86850(Object_140F86850*, Object_140F80010);   // 0x0000000140F86850
// iblis: differs an object is passed by value
bool sub_000000014158FC90();   // 0x000000014158FC90
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0

// 0x0000000140F72BA0
void sub_0000000140F72BA0(Object_140F72BA0_2* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, void* pArg6)
{
    Object_140F72BA0* pLocal1 = (Object_140F72BA0*)sub_0000000140F53D60();
    if (pLocal1)
    {
        unsigned char nLocal2 = pLocal1->n124;
        Object_140F72BA0_1 tLocal4;
        void* pLocal3 = &tLocal4;
        void* pLocal5 = &pArg1->n230;
        void* pLocal6 = ((sub_00000001403C03E0_Pair*)pLocal5)->Make(pLocal3);
        Object_140F72BA0_3 tLocal8;
        void* pLocal7 = &tLocal8;
        void* pLocal9 = &pArg1->n1D0;
        void* pLocal10 = ((sub_00000001403C03E0_Pair*)pLocal9)->Make(pLocal7);
        int nLocal11 = pArg1->n228;
        unsigned char nLocal12 = pArg1->n1CC;
        unsigned char nLocal13 = pLocal1->n120;
        unsigned short nLocal14 = pLocal1->n122;
        unsigned char nLocal15 = pLocal1->n128;
        Object_140F72BA0_4 tLocal16;
        sub_0000000140F76580(pArg1, &tLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nArg2, nArg3, nArg4, nArg5, pLocal10, pLocal6, nLocal2);
        sub_0000000140F86850((Object_140F86850*)(&tLocal16), Object_140F80010(pArg6));
        void* pLocal17 = pArg1;
        void* pLocal18 = (void*)OnlineCreateGameCallback;
        Object_140F72BA0_5 tLocal19;
        sub_0000000140F7B100((char*)&tLocal16 + 24, sub_0000000140F7E990(&tLocal19, &pLocal18, &pLocal17, g_0000000145D8CBED));
        sub_0000000143C5C7F0(&tLocal16);
        if (!sub_000000014158FC90())
        {
            sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"CreatingGame")));
        }
        sub_0000000140F82180((Object_140F82180*)(&tLocal16));
        return;
    }
    LogWrite("\"MainMenuHDPanel\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\MainMenuHDPanel.cpp", 0x844, "CreateGame Failed -- No character was selected.");
}
