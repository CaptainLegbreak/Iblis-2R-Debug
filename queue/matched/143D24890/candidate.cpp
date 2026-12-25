// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140F66FE0;
struct Object_143CAC3B0;
struct Object_143D23940;
struct Object_143D23940_1;
struct Object_143D29A70;
struct Object_143D49A70;
struct Object_143D24890;
struct Object_143D24890_1;
struct Object_143D24890_2;
struct Object_143D24890_3;
struct Object_143D24890_4;
struct Object_143D24890_5;
struct Object_143D24890_6;
struct Object_143D24890_7;
struct Object_143D24890_8;
struct Object_143D24890_9;
struct Object_143D24890_10;
struct Object_143D24890
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F9E97];
    unsigned char n4F9EB0;              // 0x4F9EB0
};
struct Object_143D24890_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143D24890_2
{
    void* _unk0x00[5];
};
struct Object_143D24890_3
{
    void* _unk0x00[3];
};
struct Object_143D24890_4
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x11F];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0x7];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x7];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
};
struct Object_143D24890_5
{
    void* p00;                          // 0x00
};
struct Object_143D24890_6
{
    long long _unk0x00[2];
};
struct Object_143D24890_7
{
    void* p00;                          // 0x00
};
struct Object_143D24890_8
{
    void* p00;                          // 0x00
};
struct Object_143D24890_9
{
    void* _unk0x00[5];
};
struct Object_143D24890_10
{
    void* p00;                          // 0x00
};

struct Object_143D42750
{
    void* sub_0000000143D42750();   // 0x0000000143D42750
    void* _unk0x00[1];
};
extern char g_000000014861332F[];   // 0x000000014861332F
extern char g_0000000148613353[];   // 0x0000000148613353
void* sub_0000000140A19870(void*);   // 0x0000000140A19870
void* sub_0000000140F66FE0(Object_140F66FE0*);   // 0x0000000140F66FE0
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
void* sub_000000014159F980(void*);   // 0x000000014159F980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143CAC3B0(Object_143CAC3B0*);   // 0x0000000143CAC3B0
bool sub_0000000143D23940(Object_143D23940_1*, void**, Object_143D23940*);   // 0x0000000143D23940
int sub_0000000143D29A70(Object_143D29A70*, void**, void*);   // 0x0000000143D29A70
void* sub_0000000143D30AF0(void*, void*);   // 0x0000000143D30AF0
void* sub_0000000143D31590(void*, void*);   // 0x0000000143D31590
void* sub_0000000143D31E60(void*, void*);   // 0x0000000143D31E60
void sub_0000000143D336D0(void*, void*, void*);   // 0x0000000143D336D0
bool sub_0000000143D37910(void*, void*, void*, void*, void*);   // 0x0000000143D37910
void* sub_0000000143D395A0(void*, void*, void*, void*, void*);   // 0x0000000143D395A0
void* sub_0000000143D3B800(void*, void*);   // 0x0000000143D3B800
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D24890
bool sub_0000000143D24890(Object_143D24890* pArg1, Object_143D24890_7* pArg2, Object_143D24890_5* pArg3, unsigned char nArg4, Object_143D24890_1* pArg5)
{
    sub_0000000143D48510((Object_143D49A70*)pArg5, &pArg1->n00);
    !nArg4 || (nArg4 && pArg5->n24 == 1) || (_wassert(L"!insertIfMissing || (insertIfMissing && (lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x638), 0);
    unsigned char nLocal1 = 0;
    Object_143D24890_2 tLocal3;
    void* pLocal2 = &tLocal3;
    Object_143D24890_3 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_0000000143D29A70;
    void* pLocal8;
    nLocal1 = (unsigned char)sub_0000000143D37910(&pArg1->n4F9EB0, pArg2, &pLocal8, pArg3, sub_0000000143D31590(pLocal2, sub_0000000143D395A0(pLocal4, &pLocal7, &pLocal6, g_000000014861332F, g_0000000148613353)));
    if (!nLocal1 && nArg4)
    {
        pArg5->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x63F), 0);
        if (sub_0000000143D23940((Object_143D23940_1*)pArg1, (void**)pArg3, (Object_143D23940*)pArg5))
        {
            Object_143D24890_6 tLocal11 = {};
            Object_143D24890_4 tLocal9;
            sub_000000014159F980(&tLocal9);
            sub_000000014159F980(&tLocal9.n58);
            __stosb((unsigned char*)(&tLocal9.nB0), 0, 24);
            sub_0000000140A19870(&tLocal9.nC8);
            sub_0000000140F66FE0((Object_140F66FE0*)(&tLocal9.nD8));
            __stosb((unsigned char*)(&tLocal9.n1F8), 0, 8);
            sub_0000000140FB5880(&tLocal9.n200);
            tLocal9.n208 = 0;
            void* pLocal10 = &pArg1->n18;
            sub_0000000143D31E60(sub_0000000143D42250(pLocal10, pArg3->p00), &tLocal11);
            sub_0000000143CAC3B0((Object_143CAC3B0*)(&tLocal11));
            void* pLocal12 = pArg2->p00;
            void* pLocal13 = &pArg1->n18;
            ((Object_143D24890_8*)((Object_143D42750*)sub_0000000143D42250(pLocal13, pArg3->p00))->sub_0000000143D42750())->p00 = pLocal12;
            Object_143D24890_9 tLocal15;
            void* pLocal14 = &tLocal15;
            void* pLocal17;
            void* pLocal16 = sub_0000000143D30AF0(pLocal14, ((Object_143D24890_10*)sub_0000000143D3B800(&pLocal17, pArg1))->p00);
            void* pLocal18 = pArg3->p00;
            sub_0000000143D336D0(pLocal18, &pArg1->n4F9EB0, pLocal16);
            nLocal1 = 1;
        }
        else
        {
            LogWrite("BGSAccountStorage", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x64B, "Attempted to insert into bgsAccountInfo when full of un-evictable elements");
        }
    }
    return *(bool*)&nLocal1;
}
