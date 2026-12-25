// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_142DA34D0;
struct Object_142DA35D0;
struct Object_142DA35D0_1;
struct Object_142DD9C90;
struct Object_142DF2690_2;
struct Object_142DF2690_3;
struct Object_142E209C0;
struct PopcornFrameData;
struct Object_142DA1720;
struct Object_142DA1720_1;
struct Object_142DA1720_2;
struct Object_142DA1720_3;
struct Object_142DA1720_4;
struct Object_142DA1720_5;
struct Object_142DA1720_5;
struct Object_142DA1720_7;
struct Object_142DA1720_8;
struct Object_142DA1720_9;
struct Object_142DA1720_10;
struct Object_142DA1720_11;
struct Object_142DA1720_12;
struct Object_142DA1720
{
    long long _unk0x00[2];
};
struct Object_142DA1720_1
{
    void* _unk0x00[2];
};
struct Object_142DA1720_2
{
    void* _unk0x00[2];
};
struct Object_142DA1720_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_142DA1720_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                  // 0x20
};
struct Object_142DA1720_5
{
    void* _unk0x00[8];
};
struct Object_142DA1720_7
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_142DA1720_8
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
};
struct Object_142DA1720_9
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_142DA1720_10
{
    void* _unk0x00[2];
};
struct Object_142DA1720_11
{
    void* _unk0x00[2];
};
struct Object_142DA1720_12
{
    void* _unk0x00[2];
};

extern char g_0000000147A86990[];   // 0x0000000147A86990
extern char g_0000000147A869B8[];   // 0x0000000147A869B8
extern char g_0000000147A869E0[];   // 0x0000000147A869E0
extern char g_0000000149A66538[];   // 0x0000000149A66538
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000141C9A7B0(void*, int);   // 0x0000000141C9A7B0
void* sub_0000000142CA8E80(void*);   // 0x0000000142CA8E80
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA34D0(Object_142DA34D0*);   // 0x0000000142DA34D0
void sub_0000000142DA35D0(Object_142DA35D0_1*, Object_142DA35D0*);   // 0x0000000142DA35D0
void* sub_0000000142DD8D50(void*, void*, int);   // 0x0000000142DD8D50
void* sub_0000000142DD9C90(Object_142DD9C90*);   // 0x0000000142DD9C90
void sub_0000000142DE1870(void*);   // 0x0000000142DE1870
void* sub_0000000142DE7E90(void*, void*);   // 0x0000000142DE7E90
bool sub_0000000142DE8660(void*);   // 0x0000000142DE8660
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void* sub_0000000142DE8F50(void*);   // 0x0000000142DE8F50
void* sub_0000000142DE9790(void*);   // 0x0000000142DE9790
bool sub_0000000142DF2570(void*, void*, void*);   // 0x0000000142DF2570
void* sub_0000000142DF2690(Object_142DF2690_2*, Object_142DF2690_3*, unsigned char);   // 0x0000000142DF2690
void sub_0000000142DF51B0(void*);   // 0x0000000142DF51B0
bool sub_0000000142DFE3B0(void*, void*, void*, unsigned char);   // 0x0000000142DFE3B0
void* sub_0000000142E209C0(Object_142E209C0*);   // 0x0000000142E209C0
void* sub_0000000142E6A610(void*);   // 0x0000000142E6A610
// iblis: differs the caller takes 8 bytes
void* sub_0000000142E6D830(void*);   // 0x0000000142E6D830
void Render(PopcornFrameData*);   // 0x000000014316FA00
struct PopcornFrameData
{
    static void Begin(void*, void*);   // 0x000000014316F760
};

namespace PopcornManager {
// 0x0000000142DA1720
void CollectDrawCalls(Object_142DA1720_3* pArg1, void* pArg2, void* pArg3)
{
    Object_142DA1720 tLocal1;
    static int s_t149A66554 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornManager::CollectDrawCalls::419"));
    Object_142DA1720_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A66538, 1);
    Object_142DA1720_2 tLocal3;
    ZoneScoped((Object_14033A3B0*)(&tLocal3), g_0000000147A86990, 1);
    sub_0000000142DA35D0((Object_142DA35D0_1*)pArg1, (Object_142DA35D0*)pArg2);
    void* pLocal4 = sub_0000000142DA34D0((Object_142DA34D0*)pArg1);
    PopcornFrameData::Begin(pLocal4, pArg2);
    unsigned int nLocal5 = 0;
    for (; (void*)(unsigned long long)nLocal5 < sub_0000000142E6D830(&pArg1->n18); ++nLocal5)
    {
        void* pLocal6 = &pArg1->n18;
        void* pLocal7 = sub_0000000142DE7E90(pLocal6, (void*)(unsigned long long)nLocal5);
        int nLocal8 = ((Object_142DA1720_4*)sub_0000000142DE8F50(pLocal7))->n10;
        if (sub_0000000142DE8660(pLocal7) && sub_0000000141A459A0(&nLocal8))
        {
            void* pLocal9 = sub_0000000142DE9790(&((Object_142DA1720_4*)sub_0000000142DE8F50(pLocal7))->n08);
            sub_0000000142DF51B0(pLocal9);
            void* pLocal10 = sub_0000000142DE8F50(pLocal7);
            Object_142DA1720_5 tLocal11;
            tLocal11 = *(Object_142DA1720_5*)(&((Object_142DA1720_4*)sub_0000000142DE8F50(pLocal7))->n20);
            *(Object_142DA1720_5*)(&((Object_142DA1720_7*)sub_0000000142CA8E80(pLocal10))->n130) = tLocal11;
            Object_142DA1720_8 tLocal12;
            sub_0000000142DD9C90((Object_142DD9C90*)(&tLocal12));
            void* pLocal13 = &pArg1->n18;
            tLocal12.p00 = sub_0000000142E6A610(sub_0000000142DE7E90(pLocal13, (void*)(unsigned long long)nLocal5));
            void* pLocal14 = sub_0000000142DE8E90(&pArg1->n08);
            int nLocal15 = nLocal8;
            *(Object_142DA1720_5*)(&tLocal12.n08) = *(Object_142DA1720_5*)(&((Object_142DA1720_9*)sub_0000000141C9A7B0(pLocal14, nLocal15))->n40);
            tLocal12.n48 = 1;
            Object_142DA1720_10 tLocal16;
            ZoneScoped((Object_14033A3B0*)(&tLocal16), g_0000000147A869B8, 1);
            void* pLocal17 = sub_0000000142CA8E80(pLocal10);
            void* pLocal18 = sub_0000000142E209C0((Object_142E209C0*)sub_0000000142CA8E80(pLocal10));
            sub_0000000142DF2690((Object_142DF2690_2*)pLocal17, (Object_142DF2690_3*)pLocal18, 1);
            sub_000000014033AAB0(&tLocal16);
            Object_142DA1720_11 tLocal19;
            ZoneScoped((Object_14033A3B0*)(&tLocal19), g_0000000147A869E0, 1);
            void* pLocal20 = sub_0000000142CA8E80(pLocal10);
            Object_142DA1720_12 tLocal22;
            void* pLocal21 = sub_0000000142DD8D50(&tLocal22, &tLocal12, 1);
            void* pLocal23 = sub_0000000142DA34D0((Object_142DA34D0*)pArg1);
            unsigned char nLocal24 = (unsigned char)sub_0000000142DF2570(pLocal20, pLocal23, pLocal21);
            sub_0000000142DE1870(&tLocal22);
            if (nLocal24)
            {
                void* pLocal25 = sub_0000000142CA8E80(pLocal10);
                void* pLocal26 = sub_0000000142DA34D0((Object_142DA34D0*)pArg1);
                sub_0000000142DFE3B0(pLocal25, pLocal26, pLocal9, 1);
            }
            sub_000000014033AAB0(&tLocal19);
        }
    }
    Render((PopcornFrameData*)sub_0000000142DA34D0((Object_142DA34D0*)pArg1));
    sub_000000014033AAB0(&tLocal3);
    sub_000000014033AAB0(&tLocal2);
}
}
