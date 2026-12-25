// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_14033A3B0;
struct Object_14049ACD0;
struct Object_14052F3B0;
struct Object_14069E5D0;
struct Object_1419755C0;
struct Object_1419869C0;
struct Object_1419869C0_2;
struct Object_1419869C0_5;
struct Object_141989E50;
struct Object_14198B7F0;
struct Object_14198C720;
struct Object_14198C720_1;
struct Object_141990E20;
struct Object_1419A8F70_1;
struct ReadWriteLock_140782640;
struct Object_141985990;
struct Object_141985990_1;
struct Object_141985990_2;
struct Object_141985990_3;
struct Object_141985990_4;
struct Object_141985990_5;
struct Object_141985990_6;
struct Object_141985990_7;
struct Object_141985990_8;
struct Object_141985990_9;
struct Object_141985990_10;
struct Object_141985990_11;
struct Object_141985990_12;
struct Object_141985990_13;
struct Object_141985990_14;
struct Object_141985990_15;
struct Object_141985990_16;
struct Object_141985990_17;
struct Object_141985990_18;
struct Object_141985990_19;
struct Object_141985990
{
    void* _unk0x00[2];
};
struct Object_141985990_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                 // 0x108
};
struct Object_141985990_2
{
    long long _unk0x00[18];
};
struct Object_141985990_3
{
    void* _unk0x00[2];
};
struct Object_141985990_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x13F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x1F];
    unsigned char n190;                 // 0x190
};
struct Object_141985990_5
{
    void* _unk0x00[3];
};
struct Object_141985990_6
{
    void* _unk0x00[3];
};
struct Object_141985990_7
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_141985990_8
{
    void* _unk0x00[2];
};
struct Object_141985990_9
{
    void* _unk0x00[2];
};
struct Object_141985990_10
{
    void* _unk0x00[4];
};
struct Object_141985990_11
{
    long long _unk0x00[20];
};
struct Object_141985990_12
{
    long long _unk0x00[20];
};
struct Object_141985990_13
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x11F];
};
struct Object_141985990_14
{
    long long _unk0x00[5];
};
struct Object_141985990_15
{
    long long _unk0x00[24];
};
struct Object_141985990_16
{
    int n00;                            // 0x00
};
struct Object_141985990_17
{
    void* _unk0x00[2];
};
struct Object_141985990_18
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x88];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
};
struct Object_141985990_19
{
    long long _unk0x00[26];
};

struct Static_141988A00
{
    Static_141988A00(void*);   // 0x0000000141988A00
    ~Static_141988A00();   // 0x000000014198DCB0
    void* _unk0x00[1];
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern char g_000000014600D020[];   // 0x000000014600D020
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void sub_000000014049ACD0(Object_14049ACD0*);   // 0x000000014049ACD0
int sub_000000014052D630(int*, int);   // 0x000000014052D630
void* sub_000000014052F3B0(Object_14052F3B0*, void*);   // 0x000000014052F3B0
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
bool sub_000000014106B170(void*);   // 0x000000014106B170
void* sub_0000000141974FF0();   // 0x0000000141974FF0
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0
void sub_0000000141985490(void*);   // 0x0000000141985490
bool sub_00000001419869C0(Object_1419869C0*, Object_1419869C0_5*, void*, Object_1419869C0_2*, int);   // 0x00000001419869C0
// iblis: differs the caller passes 4 bytes
int sub_0000000141987570(unsigned char);   // 0x0000000141987570
void sub_0000000141988180(void*, void*, void*);   // 0x0000000141988180
void sub_0000000141988920(void*, void*);   // 0x0000000141988920
bool sub_0000000141988F00(void*, void*);   // 0x0000000141988F00
void sub_00000001419896A0(void*, void*, void*, int, unsigned char);   // 0x00000001419896A0
void* sub_0000000141989E50(Object_141989E50*, void*, void*, int, unsigned char);   // 0x0000000141989E50
bool sub_000000014198AA60(void*, void*, void*, int, int);   // 0x000000014198AA60
void sub_000000014198ACC0(void*, void*, int);   // 0x000000014198ACC0
void* sub_000000014198AF30(void*);   // 0x000000014198AF30
void* sub_000000014198AF40(void*);   // 0x000000014198AF40
void sub_000000014198B390(void*, void*);   // 0x000000014198B390
void* sub_000000014198B7F0(Object_14198B7F0*, void*, void*);   // 0x000000014198B7F0
void* sub_000000014198BAC0(void*, void*, void*);   // 0x000000014198BAC0
void* sub_000000014198BB30(void*, void*);   // 0x000000014198BB30
void* sub_000000014198C130(void*, void*);   // 0x000000014198C130
void* sub_000000014198C720(Object_14198C720*, void*, Object_14198C720_1*, void*);   // 0x000000014198C720
void* sub_000000014198C9B0(void*, void*);   // 0x000000014198C9B0
void* sub_000000014198CAE0(void*, void*);   // 0x000000014198CAE0
void sub_000000014198D8F0(void*);   // 0x000000014198D8F0
void sub_000000014198DAC0(void*);   // 0x000000014198DAC0
void sub_000000014198DB80(void*);   // 0x000000014198DB80
void sub_000000014198DBE0(void*);   // 0x000000014198DBE0
void sub_000000014198E190(void*);   // 0x000000014198E190
void sub_000000014198E370(void*);   // 0x000000014198E370
void sub_000000014198E4E0(void*, void*);   // 0x000000014198E4E0
void* sub_000000014198E690(void*, void*);   // 0x000000014198E690
bool sub_000000014198E790(void*, void*);   // 0x000000014198E790
void* sub_000000014198EAF0(void*, void*);   // 0x000000014198EAF0
void* sub_000000014198EB50(void*, void*);   // 0x000000014198EB50
bool sub_000000014198EBB0(void*);   // 0x000000014198EBB0
void* sub_000000014198EC30(void*);   // 0x000000014198EC30
void* sub_000000014198EC90(void*);   // 0x000000014198EC90
void sub_00000001419900C0(void*, void*, int);   // 0x00000001419900C0
bool sub_0000000141990E20(Object_141990E20*);   // 0x0000000141990E20
void* sub_00000001419934D0(void*, void*);   // 0x00000001419934D0
void* sub_00000001419935C0(void*);   // 0x00000001419935C0
void sub_00000001419945C0(void*, void*, void*);   // 0x00000001419945C0
void* sub_0000000141994720(void*, void*);   // 0x0000000141994720
void* sub_0000000141995620(void*, void*);   // 0x0000000141995620
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
bool sub_00000001419F5090();   // 0x00000001419F5090
int sub_00000001419F50E0(void*, void*);   // 0x00000001419F50E0
extern "C" unsigned long long strlen(const char*);

namespace Streamer { void* RequestFileWithCallbackState(Object_141985990_4* pArg1, void* pArg2, Object_141985990_1* pArg3, int nArg4); }
struct Object_14198F390;
struct Object_14198F390
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000141652620(void*, void*, void*);   // 0x0000000141652620
// iblis: differs what a check hands on is known by its address here

// 0x0000000141985990
void* Streamer::RequestFileWithCallbackState(Object_141985990_4* pArg1, void* pArg2, Object_141985990_1* pArg3, int nArg4)
{
    Object_141985990 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_000000014600D020, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg3->n00));
    void* pLocal3 = c_str(&pArg3->n00);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    Object_141985990_2 tLocal4;
    sub_0000000140366B60(&tLocal4, c_str(&pArg3->n00));
    Object_141985990_3 tLocal5;
    sub_000000014052F3B0((Object_14052F3B0*)(&tLocal5), 0);
    void* pLocal6;
    ((ReadGuard_140782640*)(&pLocal6))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    void* pLocal7 = &pArg1->n28;
    Object_141985990_5 tLocal8;
    sub_00000001419945C0(pLocal7, &tLocal8, &tLocal4);
    void* pLocal9 = &pArg1->n28;
    Object_141985990_6 tLocal10;
    if (sub_000000014198E790(&tLocal8, sub_00000001419934D0(pLocal9, &tLocal10)))
    {
        void* pLocal11 = &((Object_141985990_7*)sub_000000014198EC30(&tLocal8))->n88;
        Object_141985990_8 tLocal12;
        sub_0000000140531230(&tLocal5, sub_0000000141995620(pLocal11, &tLocal12));
        ReleaseBuffer(*(Buffer*)(&tLocal12));
    }
    if (sub_0000000141988F00(&tLocal5, 0))
    {
        Object_141985990_9 tLocal13;
        sub_0000000140531230(&tLocal5, sub_000000014198BB30(&tLocal13, &tLocal4));
        ReleaseBuffer(*(Buffer*)(&tLocal13));
        void* pLocal14 = &pArg1->n28;
        Object_141985990_11 tLocal16;
        Object_141985990_10 tLocal15;
        sub_000000014198B7F0((Object_14198B7F0*)pLocal14, &tLocal15, sub_000000014198BAC0(&tLocal16, &tLocal4, &tLocal5));
        sub_000000014198E190(&tLocal16);
    }
    sub_0000000140345650(&pLocal6);
    void* pLocal17 = sub_0000000141974FF0();
    Object_141985990_12 tLocal19;
    void* pLocal18 = sub_000000014198C720((Object_14198C720*)(&tLocal19), pArg1, (Object_14198C720_1*)(&tLocal4), &tLocal5);
    void* pLocal20;
    sub_0000000141989E50((Object_141989E50*)pLocal17, &pLocal20, pLocal18, 0, 2);
    sub_0000000140356950(&pLocal20);
    sub_000000014198DB80(&tLocal19);
    Object_141985990_13 tLocal24;
    if (sub_00000001419F5090() && sub_000000014198EBB0(&pArg3->n108))
    {
        void* pLocal21;
        sub_0000000140A26B90(&pLocal21, &pArg1->n168);
        void* pLocal22 = &pArg1->n170;
        void* pLocal23 = sub_0000000141994720(pLocal22, &tLocal4);
        if (pLocal23 == sub_00000001419935C0(&pArg1->n170))
        {
            Static_1403FBB10(&tLocal24.nD0);
            sub_00000001404109E0(&tLocal24.nD0, (void*)"X:/temp/%s", c_str(&pArg3->n00));
            Object_141985990_14 tLocal25;
            Object_141985990_15 tLocal26;
            sub_0000000141988920(&tLocal25, sub_000000014198C9B0(&tLocal26, &pArg3->n00));
            int nLocal27 = sub_00000001419F50E0(c_str(&tLocal24.nD0), &tLocal25);
            void* pLocal28 = &pArg1->n170;
            ((Object_141985990_16*)sub_000000014198EAF0(pLocal28, &tLocal4))->n00 = nLocal27;
            sub_00000001403D4E20(&tLocal25);
            sub_000000014198DBE0(&tLocal26);
            ((Inner_141321170*)(&tLocal24.nD0))->Inner_141321170::~Inner_141321170();
        }
        void* pLocal29 = sub_000000014198AF30(&pArg3->n108);
        void* pLocal30 = &pArg1->n190;
        sub_000000014198E4E0(sub_000000014198EB50(pLocal30, &tLocal4), pLocal29);
        ((sub_00000001433997B0_Guard*)(&pLocal21))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    }
    unsigned char nLocal31 = 0;
    unsigned char nLocal32 = 0;
    while (!nLocal32)
    {
        int nLocal33 = 0;
        int nLocal34 = !nArg4 ? 2 : 1;
        Object_141985990_17 tLocal35;
        sub_00000001403AAC50(&tLocal35, &((Object_141985990_18*)sub_000000014049A420(&tLocal5))->nA0);
        if (sub_000000014198AA60(sub_000000014049A420(&tLocal5), &nLocal33, &nLocal34, 4, 5))
        {
            if (!nArg4)
            {
                nLocal34 = 4;
                void* pLocal36 = 0;
                void* pLocal37 = c_str(&pArg3->n00);
                void* pLocal38 = sub_000000014198EC90(&tLocal5);
                if (sub_00000001419869C0((Object_1419869C0*)pArg1, (Object_1419869C0_5*)pLocal38, pLocal37, (Object_1419869C0_2*)(&pLocal36), 0))
                {
                    void* pLocal39 = ((Object_141985990_18*)sub_000000014049A420(&tLocal5))->p10;
                    void* pLocal40 = ((Object_141985990_18*)sub_000000014049A420(&tLocal5))->p08;
                    void* pLocal41 = pLocal36;
                    if (FReadFile((Object_1419A8F70_1*)pLocal41, pLocal40, pLocal39, 0))
                    {
                        nLocal34 = 3;
                    }
                }
                else
                {
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Streamer.cpp"
                    BC_ASSERT_SAY(!pLocal36, (&c0 = *(Object_14198F390*)pArg3), "!file", "\"File failed to prepare but was opened!\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141652620(&site, (void*)"File failed to prepare but was opened!", &pLocal1););
                }
                sub_000000014198ACC0(sub_000000014049A420(&tLocal5), &nLocal34, 3);
                if (pLocal36)
                {
                    sub_00000001419A8F50(pLocal36);
                }
                nLocal32 = 1;
            }
            else
            {
                if (sub_000000014106B170(&pArg3->nC0) && !nLocal31)
                {
                    nLocal31 = 1;
                    void* pLocal42 = &((Object_141985990_18*)sub_000000014049A420(&tLocal5))->nA8;
                    void* pLocal43 = sub_000000014198AF40(&pArg3->nC0);
                    sub_000000014198B390(pLocal42, pLocal43);
                }
                void* pLocal44;
                static Static_141988A00 s_t14AF73338(sub_000000014198CAE0(&pLocal44, pArg1));
                sub_000000014198D8F0(&tLocal24);
                sub_000000014198E690(&tLocal24, &tLocal5);
                tLocal24.n10 = sub_0000000141987570(pArg3->nB8);
                sub_0000000140F67B60(&tLocal24.n18, &pArg3->n00);
                int nLocal45 = 0;
                sub_000000014198ACC0(sub_000000014049A420(&tLocal5), &nLocal45, 3);
                void* pLocal46 = sub_0000000141974FF0();
                Object_141985990_19 tLocal48;
                void* pLocal47 = sub_000000014198C130(&tLocal48, &tLocal24);
                void* pLocal49;
                sub_00000001419896A0(pLocal46, &pLocal49, pLocal47, 0, 2);
                sub_0000000140356950(&pLocal49);
                sub_000000014198DAC0(&tLocal48);
                nLocal32 = 1;
                sub_000000014198E370(&tLocal24);
            }
        }
        else
        {
            if (nLocal33 < 3 && sub_000000014106B170(&pArg3->nC0) && !nLocal31)
            {
                nLocal31 = 1;
                void* pLocal50 = &((Object_141985990_18*)sub_000000014049A420(&tLocal5))->nA8;
                void* pLocal51 = sub_000000014198AF40(&pArg3->nC0);
                sub_000000014198B390(pLocal50, pLocal51);
            }
            sub_000000014049ACD0((Object_14049ACD0*)(&tLocal35));
            if (nLocal33 < 3 && !nArg4)
            {
                void* pLocal52 = sub_0000000141974FF0();
                sub_00000001419755C0((Object_1419755C0*)pLocal52, 0, 2, 1);
            }
            else
            {
                nLocal32 = 1;
            }
        }
        sub_00000001403AAEF0(&tLocal35);
    }
    if (!nLocal31 && !sub_0000000141990E20((Object_141990E20*)sub_000000014049A420(&tLocal5)))
    {
        if (sub_000000014106B170(&pArg3->nC0))
        {
            void* pLocal53 = &pArg3->nC0;
            sub_00000001419900C0(pLocal53, &tLocal5, sub_000000014052D630((int*)sub_000000014049A420(&tLocal5), 0));
        }
        sub_000000014049A420(&tLocal5);
        sub_0000000141985490(&tLocal5);
    }
    sub_0000000141988180(pArg2, &tLocal5, &nLocal31);
    ReleaseBuffer(*(Buffer*)(&tLocal5));
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
