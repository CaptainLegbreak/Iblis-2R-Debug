// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct bcFileWatcherImpl;
struct Object_1419F5300;
struct Object_1419F5300_1;
struct Object_1419F5300_2;
struct Object_1419F5300_3;
struct Object_1419F5300_4;
struct Object_1419F5300_5;
struct Object_1419F5300_6;
struct Object_1419F5300_7;
struct Object_1419F5300_8;
struct Object_1419F5300_9;
struct Object_1419F5300_10;
struct Object_1419F5300_11;
struct Object_1419F5300_12;
struct Object_1419F5300_13;
struct Object_1419F5300_14;
struct alignas(8) Object_1419F5300
{
    long long _unk0x00[2];
};
struct Object_1419F5300_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
};
struct alignas(8) Object_1419F5300_2
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1419F5300_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
};
struct Object_1419F5300_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1419F5300_5
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct alignas(8) Object_1419F5300_6
{
    void* _unk0x00[3];
};
struct Object_1419F5300_7
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1419F5300_8
{
    long long _unk0x00[3];
};
struct alignas(8) Object_1419F5300_9
{
    long long _unk0x00[3];
};
struct alignas(8) Object_1419F5300_10
{
    void* p00;                              // 0x00
};
struct Object_1419F5300_11
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1419F5300_12
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};
struct alignas(8) Object_1419F5300_13
{
    long long _unk0x00[5];
};
struct Object_1419F5300_14
{
    void* p00;                              // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();          // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern char g_00000001460176E8[];   // 0x00000001460176E8
void FreeBuffer(Buffer&);   // 0x0000000140335510
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
void* sub_00000001419F5A30();   // 0x00000001419F5A30
void* sub_00000001419F6810(void*);   // 0x00000001419F6810
int sub_00000001419F6850(void*, void*, void*);   // 0x00000001419F6850
void sub_00000001419F6E00(void*, void*, void*, void*);   // 0x00000001419F6E00
void* sub_00000001419F7190(void*, void*, void*);   // 0x00000001419F7190
bool sub_00000001419F7B20(void*, void*);   // 0x00000001419F7B20
bool sub_00000001419F7B70(void*, void*);   // 0x00000001419F7B70
void* sub_00000001419F7BC0(void*);   // 0x00000001419F7BC0
void* sub_00000001419F7BF0(void*);   // 0x00000001419F7BF0
void* sub_00000001419F7C20(void*);   // 0x00000001419F7C20
void* sub_00000001419F7C40(void*);   // 0x00000001419F7C40
void sub_00000001419F7CF0(void*, void*, int);   // 0x00000001419F7CF0
void sub_00000001419F8210(void*, int, void*);   // 0x00000001419F8210
void* sub_00000001419F9880(void*, void*);   // 0x00000001419F9880
void sub_00000001419F9980(void*, void*);   // 0x00000001419F9980
void sub_00000001419F99C0(void*);   // 0x00000001419F99C0
void* sub_00000001419F9BD0(void*, void*);   // 0x00000001419F9BD0
void* sub_00000001419F9C40(void*, void*);   // 0x00000001419F9C40
void sub_00000001419F9C80(void*, void*, void*);   // 0x00000001419F9C80
void* sub_00000001419F9E90(void*, void*, void*);   // 0x00000001419F9E90
void sub_00000001419F9EE0(void*, void*, void*);   // 0x00000001419F9EE0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void bcStopFileWatcher(bcFileWatcherImpl**);   // 0x00000001437AE4E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_1419F5300_1
{
    Object_1419F5300_1* pLocal2;
    void* pLocal25;
    Object_1419F5300_5* pLocal10;
    int nLocal37;
    int nLocal12;
    void* pLocal17;
    Object_1419F5300_11* pLocal19;
    void* pLocal4;
    Object_1419F5300_4* pLocal7;
    void* pLocal9;
    int nLocal23;
    int nLocal28;
    void* pLocal8;
    void* pLocal11;
    void* pLocal13;
    void* pLocal15;
    void* pLocal16;
    void* pLocal3;
    Object_1419F5300_10 tLocal21;
    void* pLocal20;
    void* pLocal22;
    void* pLocal24;
    void* pLocal26;
    void* pLocal29;
    void* pLocal30;
    void* pLocal32;
    void* pLocal35;
    void* pLocal36;
    void* pLocal38;
    void* pLocal41;
    void* pLocal40;
    void* pLocal43;
    void* pLocal42;
    Object_1419F5300_2 tLocal5;
    Object_1419F5300_6 tLocal14;
    Object_1419F5300_9 tLocal18;
    void* pLocal27;
    void* pLocal31;
    void* pLocal34;
    void* pLocal33;
    void* pLocal44;
    void* pLocal45;
    Object_1419F5300 tLocal1;
    Object_1419F5300_3 tLocal6;
    Object_1419F5300_13 tLocal39;
};

// 0x00000001419F5300
void UpdateFileWatch()
{
    Frame_1419F5300_1 tFrame1;
    tracy::ZoneScoped(&tFrame1.tLocal1, g_00000001460176E8, 1);
    tFrame1.pLocal2 = (Object_1419F5300_1*)sub_00000001419F5A30();
    if (tFrame1.pLocal2->n90)
    {
        sub_0000000140A26B90(&tFrame1.pLocal3, &tFrame1.pLocal2->n88);
        tFrame1.pLocal4 = &tFrame1.pLocal2->n20;
        sub_00000001419F9880(tFrame1.pLocal4, &tFrame1.tLocal5);
        sub_00000001419F9BD0(tFrame1.pLocal4, &tFrame1.tLocal6);
        for (; sub_00000001419F7B20(&tFrame1.tLocal5, &tFrame1.tLocal6); sub_00000001419F7C40(&tFrame1.tLocal5))
        {
            tFrame1.pLocal7 = (Object_1419F5300_4*)sub_00000001419F7C20(&tFrame1.tLocal5);
            tFrame1.pLocal8 = tFrame1.pLocal2;
            sub_00000001419F6E00(tFrame1.pLocal8, &tFrame1.tLocal6.nD8, &tFrame1.pLocal7->n00, sub_00000001419F6810(&tFrame1.pLocal7->n08));
        }
        sub_00000001419F99C0(&tFrame1.pLocal2->n20);
        tFrame1.pLocal9 = &tFrame1.pLocal2->n40;
        tFrame1.pLocal10 = (Object_1419F5300_5*)sub_0000000140BC4160(tFrame1.pLocal9);
        tFrame1.pLocal11 = sub_0000000140BC4450(tFrame1.pLocal9);
        for (; tFrame1.pLocal10 != tFrame1.pLocal11; tFrame1.pLocal10 = (Object_1419F5300_5*)(&tFrame1.pLocal10->n04))
        {
            tFrame1.nLocal12 = tFrame1.pLocal10->n00;
            tFrame1.pLocal13 = tFrame1.pLocal2;
            sub_00000001419F9EE0(tFrame1.pLocal13, &tFrame1.tLocal14, &tFrame1.nLocal12);
            tFrame1.pLocal15 = tFrame1.pLocal2;
            if (sub_00000001419F7B20(&tFrame1.tLocal14, sub_00000001419F9BD0(tFrame1.pLocal15, &tFrame1.tLocal6.n90)))
            {
                bcStopFileWatcher((bcFileWatcherImpl**)(&((Object_1419F5300_7*)sub_00000001419F7BC0(&tFrame1.tLocal14))->n30));
                tFrame1.pLocal16 = tFrame1.pLocal2;
                *(Object_1419F5300_8*)(&tFrame1.tLocal6.n18) = *(Object_1419F5300_8*)(&tFrame1.tLocal14);
                *(Object_1419F5300_8*)(&tFrame1.tLocal6.n30) = *(Object_1419F5300_8*)(&tFrame1.tLocal6.n18);
                sub_00000001419F9C80(tFrame1.pLocal16, &tFrame1.tLocal6.nA8, &tFrame1.tLocal6.n30);
            }
        }
        sub_0000000140998CE0(&tFrame1.pLocal2->n40);
        ((sub_00000001433997B0_Guard*)(&tFrame1.pLocal3))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        tFrame1.pLocal17 = tFrame1.pLocal2;
        sub_00000001419F9880(tFrame1.pLocal17, &tFrame1.tLocal18);
        sub_00000001419F9BD0(tFrame1.pLocal17, &tFrame1.tLocal6.n50);
        for (; sub_00000001419F7B20(&tFrame1.tLocal18, &tFrame1.tLocal6.n50); sub_00000001419F7C40(&tFrame1.tLocal18))
        {
            tFrame1.pLocal19 = (Object_1419F5300_11*)sub_00000001419F7C20(&tFrame1.tLocal18);
            __stosb((unsigned char*)(&tFrame1.tLocal21), 0, 8);
            tFrame1.pLocal20 = tFrame1.tLocal21.p00;
            tFrame1.pLocal22 = sub_00000001419F7190(&tFrame1.tLocal6.n80, tFrame1.pLocal2, tFrame1.pLocal19);
            tFrame1.nLocal23 = sub_00000001419F6850(&tFrame1.pLocal19->n30, tFrame1.pLocal22, tFrame1.pLocal20);
        }
        tFrame1.pLocal24 = &tFrame1.pLocal2->n58;
        sub_00000001419F9980(tFrame1.pLocal24, &tFrame1.pLocal25);
        while ((tFrame1.pLocal26 = &tFrame1.pLocal2->n58, sub_00000001419F7B70(&tFrame1.pLocal25, sub_00000001419F9C40(tFrame1.pLocal26, &tFrame1.pLocal27))))
        {
            tFrame1.nLocal28 = 1;
            tFrame1.pLocal29 = &((Object_1419F5300_12*)sub_00000001419F7BF0(&tFrame1.pLocal25))->n58;
            tFrame1.pLocal30 = sub_00000001403981F0(&tFrame1.pLocal31);
            tFrame1.pLocal32 = sub_0000000140828B00(sub_0000000140E95480(&tFrame1.pLocal33, sub_000000014037A720(&tFrame1.pLocal34, tFrame1.pLocal30, tFrame1.pLocal29)));
            if ((long long)tFrame1.pLocal32 > 1)
            {
                tFrame1.pLocal35 = tFrame1.pLocal2;
                sub_00000001419F9EE0(tFrame1.pLocal35, &tFrame1.tLocal6.n68, sub_00000001419F7BF0(&tFrame1.pLocal25));
                tFrame1.pLocal36 = tFrame1.pLocal2;
                if (sub_00000001419F7B20(&tFrame1.tLocal6.n68, sub_00000001419F9BD0(tFrame1.pLocal36, &tFrame1.tLocal6.nC0)))
                {
                    tFrame1.nLocal37 = ((Object_1419F5300_12*)sub_00000001419F7BF0(&tFrame1.pLocal25))->n00;
                    tFrame1.pLocal38 = c_str(&((Object_1419F5300_12*)sub_00000001419F7BF0(&tFrame1.pLocal25))->n08);
                    LogWrite("FileWatch", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileWatch.cpp", 215, (char const*)c_str(sub_000000014376CC50(&tFrame1.tLocal39, (void*)"Firing file changed event for %s %d\n", tFrame1.pLocal38, tFrame1.nLocal37)));
                    FreeBuffer(*(Buffer*)(&tFrame1.tLocal39));
                    tFrame1.pLocal40 = &((Object_1419F5300_12*)sub_00000001419F7BF0(&tFrame1.pLocal25))->n30;
                    tFrame1.pLocal41 = c_str(&((Object_1419F5300_12*)sub_00000001419F7BF0(&tFrame1.pLocal25))->n08);
                    sub_00000001419F8210(tFrame1.pLocal40, 1, tFrame1.pLocal41);
                }
                tFrame1.pLocal42 = &tFrame1.pLocal2->n58;
                tFrame1.pLocal43 = tFrame1.pLocal25;
                tFrame1.pLocal25 = ((Object_1419F5300_14*)sub_00000001419F9E90(tFrame1.pLocal42, &tFrame1.pLocal44, tFrame1.pLocal43))->p00;
            }
            else
            {
                sub_00000001419F7CF0(&tFrame1.pLocal25, &tFrame1.pLocal45, 0);
            }
        }
    }
    sub_000000014033AAB0(&tFrame1.tLocal1);
}
