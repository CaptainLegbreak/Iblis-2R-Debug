// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_140FB42C0;
struct Object_140FB42C0_1;
struct Object_140FB42C0_2;
struct Object_140FB42C0_3;
struct Object_140FB42C0_4;
struct Object_140FB42C0_5;
struct Object_140FB42C0_6;
struct Object_140FB5EB0;
struct Object_140FB5EB0_1;
struct Object_140FB61E0_1;
struct Object_140FB42C0_6
{
    char _unk0x00;
};
struct Object_140FB42C0_5
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x41F];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x41F];
    unsigned char n9C0;                     // 0x9C0
    char _unk0x9C1[0x41F];
    unsigned char nDE0;                     // 0xDE0
    char _unk0xDE1[0x41F];
    unsigned char n1200;                    // 0x1200
    char _unk0x1201[0x41F];
    unsigned char n1620;                    // 0x1620
};
struct Object_140FB42C0_4
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};
struct Object_140FB42C0_3
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};
struct Object_140FB42C0_2
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};
struct Object_140FB42C0_1
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};
struct Object_140FB42C0
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_140FB5EB0_1
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    unsigned char n419;                     // 0x419
    char _unk0x41A[0x6];
};

extern char g_0000000145D99ECE[];   // 0x0000000145D99ECE
extern char g_0000000145D99ECF[];   // 0x0000000145D99ECF
extern char g_0000000145D99ED6[];   // 0x0000000145D99ED6
extern char g_0000000145D99ED7[];   // 0x0000000145D99ED7
extern char g_0000000145D99EEA[];   // 0x0000000145D99EEA
extern char g_0000000145D99EEB[];   // 0x0000000145D99EEB
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140FB5810(void*, void*, void*);   // 0x0000000140FB5810
float sub_0000000140FB5BB0(void*);   // 0x0000000140FB5BB0
void* sub_0000000140FB5EB0(Object_140FB5EB0*, Object_140FB5EB0_1*);   // 0x0000000140FB5EB0
void sub_0000000140FB61E0(void*, void*, void*, Object_140FB61E0_1*);   // 0x0000000140FB61E0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x0000000140FB42C0
void sub_0000000140FB42C0(Object_140FB42C0_5* pArg1, void* pArg2)
{
    Object_140FB5EB0_1 tLocal1;
    unsigned char nLocal2;
    sub_0000000140FB5810(&tLocal1, g_0000000145D99ECE, sub_0000000140335370(&nLocal2));
    tLocal1.n418 = 0;
    tLocal1.n419 = 0;
    Object_140FB42C0 tLocal3;
    unsigned char nLocal4;
    sub_0000000140FB5810(&tLocal3, g_0000000145D99ECF, sub_0000000140335370(&nLocal4));
    tLocal3.n418 = 0;
    tLocal3.n419 = 0;
    Object_140FB42C0_1 tLocal5;
    unsigned char nLocal6;
    sub_0000000140FB5810(&tLocal5, g_0000000145D99ED6, sub_0000000140335370(&nLocal6));
    tLocal5.n418 = 0;
    tLocal5.n419 = 0;
    Object_140FB42C0_2 tLocal7;
    unsigned char nLocal8;
    sub_0000000140FB5810(&tLocal7, g_0000000145D99ED7, sub_0000000140335370(&nLocal8));
    tLocal7.n418 = 0;
    tLocal7.n419 = 0;
    Object_140FB42C0_3 tLocal9;
    unsigned char nLocal10;
    sub_0000000140FB5810(&tLocal9, g_0000000145D99EEA, sub_0000000140335370(&nLocal10));
    tLocal9.n418 = 0;
    tLocal9.n419 = 0;
    Object_140FB42C0_4 tLocal11;
    unsigned char nLocal12;
    sub_0000000140FB5810(&tLocal11, g_0000000145D99EEB, sub_0000000140335370(&nLocal12));
    tLocal11.n418 = 0;
    tLocal11.n419 = 0;
    sub_0000000140FB5EB0((Object_140FB5EB0*)(&pArg1->n180), &tLocal1);
    sub_0000000140FB5BB0(&tLocal1);
    if (!sub_00000001403975D0(pArg2))
    {
        Object_140354060 tLocal13;
        sub_0000000140354060(&tLocal13, nullptr, (void*)0x400, nullptr);
        void* pLocal14 = sub_000000014033DC20(pArg2);
        LoadDocument((FJSONUtils*)(&tLocal13), pLocal14, (void*)strlen((const char*)pLocal14), (void*)"unknown file");
        Object_140FB42C0_6 tLocal15 = {};
        sub_0000000140FB61E0(&tLocal15, &tLocal13, (void*)"pc", (Object_140FB61E0_1*)(&pArg1->n180));
        sub_0000000140FB61E0(&tLocal15, &tLocal13, (void*)"x1", (Object_140FB61E0_1*)(&pArg1->n5A0));
        sub_0000000140FB61E0(&tLocal15, &tLocal13, (void*)"xsx", (Object_140FB61E0_1*)(&pArg1->n9C0));
        sub_0000000140FB61E0(&tLocal15, &tLocal13, (void*)"ps4", (Object_140FB61E0_1*)(&pArg1->nDE0));
        sub_0000000140FB61E0(&tLocal15, &tLocal13, (void*)"ps5", (Object_140FB61E0_1*)(&pArg1->n1200));
        sub_0000000140FB61E0(&tLocal15, &tLocal13, (void*)"nx", (Object_140FB61E0_1*)(&pArg1->n1620));
        sub_0000000140355D20((Object_140355D20*)(&tLocal13));
    }
}
