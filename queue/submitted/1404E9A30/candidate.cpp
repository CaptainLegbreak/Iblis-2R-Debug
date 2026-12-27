// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033A3B0;
struct Object_140384160;
struct Object_14040D610;
struct Object_14040DB70;
struct Object_14041E630_1;
struct OsMemoryStatus;
struct Object_1404E9A30;
struct Object_1404E9A30_1;
struct Object_1404E9A30_2;
struct Object_1404E9A30_3;
struct Object_1404E9A30_4;
struct Object_1404E9A30_5;
struct Object_140384160
{
    Object_140384160(void*);                // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404E9A30
{
    void* _unk0x00[2];
};
struct Object_1404E9A30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int _unk0x08[0xC];
    int n38;                                // 0x38
    int _unk0x3C[0x19];
};
struct Object_1404E9A30_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x10];
};
struct Object_1404E9A30_3
{
    void* _unk0x00[2];
};
struct Object_1404E9A30_4
{
    void* _unk0x00[2];
};
struct Object_1404E9A30_5
{
    void* _unk0x00[2];
};
struct String_1404E9A30
{
    char* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    unsigned long long n10;                 // 0x10
    char a18[16];                           // 0x18
};

extern char g_0000000145C11A98[];   // 0x0000000145C11A98
extern unsigned int g_0000000149D67750;   // 0x0000000149D67750
extern int g_0000000149D67788;   // 0x0000000149D67788
extern unsigned int g_0000000149D6778C;   // 0x0000000149D6778C
extern int g_0000000149D67790;   // 0x0000000149D67790
extern int g_0000000149D67794;   // 0x0000000149D67794
extern unsigned char g_0000000149D67798;   // 0x0000000149D67798
extern unsigned char g_0000000149D6779A;   // 0x0000000149D6779A
extern bool g_0000000149D6779B;   // 0x0000000149D6779B
extern int g_0000000149D6779C;   // 0x0000000149D6779C
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403694D0();   // 0x00000001403694D0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
void sub_00000001404EA4F0();   // 0x00000001404EA4F0
void* sub_00000001404EBAB0(void*);   // 0x00000001404EBAB0
void sub_00000001404EBC60();   // 0x00000001404EBC60
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int sub_000000014053E160();   // 0x000000014053E160
int sub_000000014053E170();   // 0x000000014053E170
int sub_000000014053E180();   // 0x000000014053E180
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140FFD0F0();   // 0x0000000140FFD0F0
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
int sub_0000000143701630();   // 0x0000000143701630
int sub_0000000143705E90(OsMemoryStatus*);   // 0x0000000143705E90
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
int sub_0000000143E94060();   // 0x0000000143E94060
int sub_0000000143E940B0();   // 0x0000000143E940B0
int sub_0000000143E940D0();   // 0x0000000143E940D0

// 0x00000001404E9A30
void DrawUpdateFPS()
{
    Object_1404E9A30 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145C11A98, 1);
    int nLocal2 = sub_0000000143701630();
    unsigned int nLocal3 = nLocal2 - g_0000000149D67788;
    if (g_0000000149D67798 && !g_0000000149D67794)
    {
        g_0000000149D67794 = nLocal2;
        g_0000000149D67790 = 0;
    }
    if (nLocal3 <= 1000)
    {
        ++g_0000000149D6778C;
        ++g_0000000149D67790;
    }
    else
    {
        g_0000000149D67788 = nLocal2;
        g_0000000149D67750 = g_0000000149D6778C;
        g_0000000149D6778C = 0;
    }
    sub_00000001404EBC60();
    if (!g_0000000149D67798)
    {
        g_0000000149D67794 = 0;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    String_1404E9A30 aLocal4;
    InlineString16(&aLocal4);
    void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"newline"));
    Object_1404E9A30_1 tLocal6;
    sub_000000014040DB70((Object_14040DB70*)(&tLocal6));
    tLocal6.n38 = 1;
    if (GetRenderingToHD())
    {
        tLocal6.n00 = 2;
        tLocal6.n04 = 24;
    }
    int nLocal7 = g_0000000149D67750;
    void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayFPS"));
    String_1404E9A30 aLocal9;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal9, pLocal8, nLocal7)));
    FreeBuffer(*(Buffer*)&aLocal9);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal10 = sub_00000001403694D0();
    void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayPing"));
    String_1404E9A30 aLocal12;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal12, pLocal11, nLocal10)));
    FreeBuffer(*(Buffer*)&aLocal12);
    Object_1404E9A30_2 tLocal13;
    sub_0000000143705E90((OsMemoryStatus*)(&tLocal13));
    int nLocal14 = sub_0000000140536CA0();
    int nLocal15 = sub_0000000140536C90();
    sub_00000001416D4C10(85, 30, (void*)"Mouse: %d, %d", nLocal15, nLocal14);
    if (g_0000000149D6779A)
    {
        float fLocal16 = GetScale_14019F160();
        Object_1404E9A30_3 tLocal17;
        sub_000000014040D610((Object_14040D610*)(&tLocal17), 30, 90, 0, 0);
        void* pLocal18 = c_str(&aLocal4);
        sub_00000001416D2B40(pLocal18, (Object_14041E630_1*)(&tLocal17), &tLocal6, fLocal16);
        FreeBuffer(*(Buffer*)&aLocal4);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (g_0000000149D6779B)
    {
        float fLocal19 = GetScale_14019F160();
        Object_1404E9A30_4 tLocal20;
        sub_000000014040D610((Object_14040D610*)(&tLocal20), 10, 0, 0, 0);
        sub_00000001416D2B40((void*)"logging fps to stats.csv", (Object_14041E630_1*)(&tLocal20), &tLocal6, fLocal19);
    }
    if (g_0000000149D6779C)
    {
        sub_00000001404EA4F0();
        FreeBuffer(*(Buffer*)&aLocal4);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_000000014033D8E0(&aLocal4, pLocal5);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    String_1404E9A30 aLocal21;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal21, StrGetStringByKey(Object_140384160((void*)"DebugDisplayPhysicalMemory")), (void*)((unsigned long long)((char*)tLocal13.p00 - (char*)tLocal13.p08) / 0x100000 + 1), (void*)((unsigned long long)tLocal13.p00 / 0x100000 + 10))));
    FreeBuffer(*(Buffer*)&aLocal21);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    String_1404E9A30 aLocal22;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal22, StrGetStringByKey(Object_140384160((void*)"DebugDisplayMemoryPage")), (void*)((unsigned long long)((char*)tLocal13.p10 - (char*)tLocal13.p18) / 0x100000 + 1), (void*)((unsigned long long)tLocal13.p10 / 0x100000 + 1))));
    FreeBuffer(*(Buffer*)&aLocal22);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    sub_00000001404EBAB0(&aLocal4);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    void* pLocal23 = sub_0000000140FFD0F0();
    void* pLocal24 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayVideo"));
    String_1404E9A30 aLocal25;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal25, pLocal24, pLocal23)));
    FreeBuffer(*(Buffer*)&aLocal25);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal26 = sub_000000014053E160();
    void* pLocal27 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayGFXMemory"));
    String_1404E9A30 aLocal28;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal28, pLocal27, nLocal26)));
    FreeBuffer(*(Buffer*)&aLocal28);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal29 = sub_000000014053E180();
    int nLocal30 = sub_000000014053E170();
    void* pLocal31 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayCOFMemory"));
    String_1404E9A30 aLocal32;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal32, pLocal31, nLocal30, nLocal29)));
    FreeBuffer(*(Buffer*)&aLocal32);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal33 = sub_0000000143E940B0();
    int nLocal34 = sub_0000000143E94060();
    void* pLocal35 = StrGetStringByKey(Object_140384160((void*)"DebugDisplaySpriteCacheMemory"));
    String_1404E9A30 aLocal36;
    sub_000000014033D8E0(&aLocal4, c_str(sub_000000014376CC50(&aLocal36, pLocal35, nLocal34, nLocal33)));
    FreeBuffer(*(Buffer*)&aLocal36);
    sub_000000014033D8E0(&aLocal4, pLocal5);
    int nLocal37 = sub_0000000143E940D0();
    void* pLocal38 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayCELDataCacheMemory"));
    String_1404E9A30 aLocal39;
    sub_00000001403C2910(&aLocal4, sub_000000014376CC50(&aLocal39, pLocal38, nLocal37));
    FreeBuffer(*(Buffer*)&aLocal39);
    float fLocal40 = GetScale_14019F160();
    Object_1404E9A30_5 tLocal41;
    sub_000000014040D610((Object_14040D610*)(&tLocal41), 10, 10, 0, 0);
    void* pLocal42 = c_str(&aLocal4);
    sub_00000001416D2B40(pLocal42, (Object_14041E630_1*)(&tLocal41), &tLocal6, fLocal40);
    FreeBuffer(*(Buffer*)&aLocal4);
    sub_000000014033AAB0(&tLocal1);
}
