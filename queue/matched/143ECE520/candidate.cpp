// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_143ECD620;
struct Widget;
struct Object_143ECE520;
struct Object_143ECE520_1;
struct Object_143ECE520_2;
struct Object_143ECE520_3;
struct Object_143ECE520_4;
struct Object_143ECE520_5;
struct Object_143ECE520_6;
struct Object_143ECE520_7;
struct Object_143ECE520_8;
struct Object_143ECE520_9;
struct Object_143ECE520
{
    long long _unk0x00[17];
};
struct alignas(8) Object_143ECE520_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143ECE520_2
{
    int n00;                            // 0x00
    int _unk0x04;
    Object_143ECE520_6* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[16];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[17];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[17];
    unsigned char n1D8;                 // 0x1D8
    unsigned char _unk0x1D9;
    unsigned short _unk0x1DA;
    int _unk0x1DC;
    void* _unk0x1E0[17];
};
struct alignas(8) Object_143ECE520_3
{
    void* _unk0x00[18];
};
struct alignas(8) Object_143ECE520_4
{
    long long _unk0x00[36];
};
struct Object_143ECE520_5
{
    char _unk0x00[0x1A0];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x4];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x4];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_143ECE520_6
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};
struct Object_143ECE520_7
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct alignas(8) Object_143ECE520_8
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct alignas(8) Object_143ECE520_9
{
    void* _unk0x00[10];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
float sub_00000001415A0560(void*);   // 0x00000001415A0560
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void* sub_0000000143ECD620(Object_143ECD620*, void*, int);   // 0x0000000143ECD620
bool sub_0000000143ECD710(void*);   // 0x0000000143ECD710
void* sub_0000000143ECF590(void*);   // 0x0000000143ECF590
void sub_0000000143EE9850(void*);   // 0x0000000143EE9850
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143ECE520
void sub_0000000143ECE520(Object_143ECE520_5* pArg1)
{
    Object_143ECE520_1 tLocal1;
    Object_143ECE520_2 tLocal2;
    *(Object_143ECE520*)(&tLocal2.n30) = *(Object_143ECE520*)sub_000000014035B680_Arg(&tLocal1, (void*)"TogglePanel", (void*)11);
    Object_143ECE520_3 tLocal3;
    *(Object_143ECE520*)(&tLocal2.nB8) = *(Object_143ECE520*)sub_000000014035B680_Arg(&tLocal3, (void*)"PanelManager", (void*)12);
    *(Object_143ECE520*)(&tLocal2.n148) = *(Object_143ECE520*)(&tLocal2.n30);
    *(Object_143ECE520*)(&tLocal2.n1D8) = *(Object_143ECE520*)(&tLocal2.nB8);
    Object_143ECE520_4 tLocal4;
    tLocal2.p18 = sub_0000000140355A80((Object_140355A80*)(&tLocal4), (Object_140355A80_3*)(&tLocal2.n1D8), (Object_140355A80_4*)(&tLocal2.n148));
    UISystem::Broadcast(sub_0000000140390D80(tLocal2.p18, (void*)"ChronicleRewardsPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
    if (!sub_0000000140336790())
    {
        int nLocal5 = sub_0000000143ECD710(pArg1) ? pArg1->n1A8 : pArg1->n1A8 * -1;
        tLocal2.p08 = (Object_143ECE520_6*)(&pArg1->n1B0);
        Object_143ECE520_7* pLocal6 = (Object_143ECE520_7*)tLocal2.p08;
        tLocal2.p20 = &tLocal2.p08->n190;
        for (; pLocal6 != tLocal2.p20; pLocal6 = (Object_143ECE520_7*)(&pLocal6->n28))
        {
            tLocal2.p10 = pLocal6;
            if (!sub_00000001403975D0(tLocal2.p10))
            {
                void* pLocal7 = FindDescendant((Widget*)pArg1, (char const*)c_str(tLocal2.p10));
                if (pLocal7)
                {
                    Object_143ECE520_8 tLocal8;
                    sub_0000000140728570(pLocal7, &tLocal8);
                    tLocal8.n00 += nLocal5;
                    ((Object_1415B0AE0*)pLocal7)->sub_00000001415B0AE0((void**)(&tLocal8));
                }
            }
        }
        Object_143ECE520_9 tLocal10;
        void* pLocal9 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal10, pArg1->n1A0)));
        tLocal2.p28 = pLocal9;
        sub_00000001415A0560(&tLocal10);
        if (pLocal9)
        {
            sub_0000000140728570(pLocal9, &tLocal2);
            tLocal2.n00 += nLocal5;
            ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)(&tLocal2));
            sub_0000000143EE9850(pLocal9);
        }
    }
}
