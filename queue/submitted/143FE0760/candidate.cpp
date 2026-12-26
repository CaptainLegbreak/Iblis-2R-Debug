// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5E70;
struct Object_143D42630;
struct Object_143FE2510;
struct Object_143FE2510_2;
struct Object_143FE2F00;
struct Object_143FE7B20;
struct Object_143FE7CD0;
struct Object_143FE7CD0_1;
struct Object_143FE81A0;
struct Object_143FE0760;
struct Object_143FE0760_1;
struct Object_143FE0760_2;
struct Object_143FE0760_3;
struct Object_143FE0760_4;
struct Object_143FE0760_5;
struct Object_143FE0760_6;
struct Object_143FE0760
{
    char _unk0x00[0x380];
    void* p380;                         // 0x380
    char _unk0x388[0x30];
    void* p3B8;                         // 0x3B8
};
struct HeadN_130_148_190 { long long n[3]; };
struct TailN_130_148_190 { long long n[9]; };
struct BothN_130_148_190 : HeadN_130_148_190, TailN_130_148_190 {};
struct Object_143FE0760_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    char _unk0x82[0x2];
    unsigned char n84;                  // 0x84
    char _unk0x85[0xB];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xB];
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0x13];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7F];
    BothN_130_148_190 n130;                 // 0x130
};
struct Object_143FE0760_2
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x1];
    unsigned short n2E;                 // 0x2E
    unsigned char n30;                  // 0x30
    char _unk0x31[0x37];
    void* p68;                          // 0x68
    unsigned char n70;                  // 0x70
};
struct Object_143FE0760_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FE0760_4
{
    void* _unk0x00[3];
};
struct Object_143FE0760_5
{
    long long _unk0x00[20];
};
struct Object_143FE0760_6
{
    long long _unk0x00[22];
};

struct Object_143FE89F0
{
    void* sub_0000000143FE89F0();   // 0x0000000143FE89F0
    void* _unk0x00[1];
};
extern char g_00000001489DD4F7[];   // 0x00000001489DD4F7
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
void sub_0000000141691E30(void*);   // 0x0000000141691E30
bool sub_0000000141692300(void*);   // 0x0000000141692300
void* sub_0000000141692320(void*);   // 0x0000000141692320
bool sub_000000014358CAB0(long long, long long);   // 0x000000014358CAB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
// iblis: differs the result is used here
bool sub_0000000143C5CDD0(void*);   // 0x0000000143C5CDD0
void* sub_0000000143C5CE10(void*, void*);   // 0x0000000143C5CE10
void* sub_0000000143C5D480();   // 0x0000000143C5D480
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5DE0(void*, void*);   // 0x0000000143CD5DE0
// iblis: differs the result is used here
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
bool sub_0000000143CDCF00(void*);   // 0x0000000143CDCF00
void sub_0000000143CF6E00(void*);   // 0x0000000143CF6E00
bool sub_0000000143D42630(Object_143D42630*);   // 0x0000000143D42630
void* sub_0000000143DC98C0(void*);   // 0x0000000143DC98C0
void sub_0000000143DE3970(void*, void*);   // 0x0000000143DE3970
void sub_0000000143FE2510(Object_143FE2F00*, Object_143FE2510*, Object_143FE2510_2*);   // 0x0000000143FE2510
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000143FE5F50(void*, void*);   // 0x0000000143FE5F50
void* sub_0000000143FE6C50(void*, void*, void*, void*, void*);   // 0x0000000143FE6C50
void* sub_0000000143FE7050(void*);   // 0x0000000143FE7050
void* sub_0000000143FE7B20(Object_143FE7B20*, void*, void*);   // 0x0000000143FE7B20
void* sub_0000000143FE7CD0(Object_143FE7CD0*, Object_143FE7CD0_1*);   // 0x0000000143FE7CD0
void* sub_0000000143FE81A0(Object_143FE81A0*, void*, void*, unsigned char);   // 0x0000000143FE81A0
void sub_0000000143FE8330(void*);   // 0x0000000143FE8330
void sub_0000000143FE8620(void*);   // 0x0000000143FE8620

// 0x0000000143FE0760
void sub_0000000143FE0760(Object_143FE0760* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = sub_0000000143C5D480();
    void* pLocal3 = sub_000000014037A6E0(pLocal1, pArg1->p3B8);
    unsigned char nLocal4 = (unsigned char)sub_000000014358CAB0((long long)pLocal3, (long long)pLocal2);
    void* pLocal5;
    if (!nLocal4 && !pArg1->p380 && sub_0000000143C5CDD0(&pLocal5))
    {
        pArg1->p3B8 = pLocal1;
        Object_143FE0760_1 tLocal6;
        sub_0000000143C5CE10(&tLocal6.nB0, pArg2);
        sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal6.p78));
        if (!sub_0000000141692300(&tLocal6.nB0))
        {
            sub_0000000143CAD270(&tLocal6.p78);
            sub_0000000141691E30(&tLocal6.nB0);
            return;
        }
        tLocal6.n80 = ((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->n70;
        tLocal6.n81 = (unsigned char)sub_000000014038FF30(((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->n2E);
        tLocal6.p78 = sub_0000000143D42630((Object_143D42630*)(&((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->n30)) && ((Object_143FE0760_3*)sub_0000000143DC98C0(&((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->n30))->n00 > 0 ? (void*)(unsigned long long)(unsigned int)((Object_143FE0760_3*)sub_0000000143DC98C0(&((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->n30))->n00 : (void*)pLocal5;
        unsigned char nLocal7 = 0;
        if (!nArg3)
        {
            nLocal7 = 1;
        }
        else
        {
            if (nArg3 == 2)
            {
                sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal6.n90));
                sub_0000000143FE2920(pArg1, &tLocal6.n90);
                if (!sub_0000000143CDCF00(&tLocal6.n9C))
                {
                    nLocal7 = 1;
                }
                sub_0000000143CAD270(&tLocal6.n90);
            }
        }
        if (!nLocal7)
        {
            int nLocal8 = ((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->n2C;
            sub_0000000143DE3970(&tLocal6.n84, &nLocal8);
        }
        sub_0000000143FE7B20((Object_143FE7B20*)(&tLocal6.n130), &tLocal6.p78, ((Object_143FE0760_2*)sub_0000000141692320(&tLocal6.nB0))->p68);
        void* pLocal9 = &tLocal6;
        void* pLocal10 = sub_0000000143FE7CD0((Object_143FE7CD0*)pLocal9, (Object_143FE7CD0_1*)((Object_143FE89F0*)(&tLocal6.nB0))->sub_0000000143FE89F0());
        Object_143FE0760_4 tLocal12;
        void* pLocal11 = &tLocal12;
        void* pLocal13 = sub_0000000143CD5DE0(pLocal11, &tLocal6.p78);
        Object_143FE0760_5 tLocal14;
        sub_0000000143FE81A0((Object_143FE81A0*)(&tLocal14), pLocal13, pLocal10, nLocal7);
        void* pLocal15 = sub_0000000143FE7050(&tLocal14);
        void* pLocal16 = pArg1;
        void* pLocal17 = (void*)sub_0000000143FE2510;
        Object_143FE0760_6 tLocal18;
        sub_0000000143FE5F50(&(TailN_130_148_190&)tLocal6.n130, sub_0000000143FE6C50(&tLocal18, &pLocal17, &pLocal16, g_00000001489DD4F7, pLocal15));
        sub_0000000143FE8330(&tLocal18);
        pArg1->p380 = sub_0000000143C5C7F0(&tLocal6.n130);
        sub_0000000143FE8620(&tLocal14);
        sub_0000000143CF6E00(&tLocal6.n130);
        sub_0000000143CAD270(&tLocal6.p78);
        sub_0000000141691E30(&tLocal6.nB0);
    }
}
