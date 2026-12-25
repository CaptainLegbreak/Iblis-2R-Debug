// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_140384160;
struct Object_14050AF10;
struct Object_14050CAC0;
struct Object_14050CB50;
struct Object_14050CBE0;
struct Object_14050CC70;
struct Object_14050CD00;
struct Object_140861D70;
struct Object_140861D70_1;
struct Object_140861D70_2;
struct Object_140861D70_3;
struct Object_140861D70_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140861D70
{
    char _unk0x00[0x12];
};
struct Object_140861D70_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x6D];
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    char _unk0x82[0x3FE];
};
struct Object_140861D70_2
{
    long long _unk0x00[16];
};
struct Object_140861D70_3
{
    long long _unk0x00[128];
};
struct Object_140861D70_4
{
    long long _unk0x00[6];
};

extern unsigned char g_0000000145C9C572;   // 0x0000000145C9C572
extern char g_000000014998A840[];   // 0x000000014998A840
extern char g_000000014998A848[];   // 0x000000014998A848
extern char g_000000014998A850[];   // 0x000000014998A850
extern char g_000000014998A858[];   // 0x000000014998A858
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140348600();   // 0x0000000140348600
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_00000001404C72F0(char(&)[0x400], char const*, ...);   // 0x00000001404C72F0
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
int sub_000000014050CAC0(Object_14050CAC0*);   // 0x000000014050CAC0
int sub_000000014050CB50(Object_14050CB50*);   // 0x000000014050CB50
int sub_000000014050CBE0(Object_14050CBE0*);   // 0x000000014050CBE0
int sub_000000014050CC70(Object_14050CC70*);   // 0x000000014050CC70
int sub_000000014050CD00(Object_14050CD00*);   // 0x000000014050CD00
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140861D70
void* sub_0000000140861D70(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_140861D70_1 tLocal3;
    *(Object_140861D70*)(&tLocal3) = *(Object_140861D70*)(void*)"ERROR PLAYER NAME";
    __stosb((unsigned char*)(&tLocal3.n12), 0, 110);
    void* pLocal4 = sub_000000014050AF10((Object_14050AF10*)pArg2);
    if (!pLocal4)
    {
        pLocal4 = &tLocal3;
    }
    Object_140861D70_2 tLocal5;
    sub_0000000140366AB0(&tLocal5, pLocal4);
    int nLocal6 = sub_000000014050CB50((Object_14050CB50*)pArg2);
    int nLocal7 = sub_000000014050CC70((Object_14050CC70*)pArg2);
    int nLocal8 = sub_000000014050CAC0((Object_14050CAC0*)pArg2);
    int nLocal9 = sub_000000014050CBE0((Object_14050CBE0*)pArg2);
    Object_140861D70_3 tLocal10;
    if (nLocal6 == nLocal8)
    {
        if (sub_000000014050CD00((Object_14050CD00*)pArg2))
        {
            sub_000000014040D2A0(&tLocal10, sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A840 + nLocal6))[nLocal8]));
        }
        else
        {
            sub_000000014040D2A0(&tLocal10, sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A848 + nLocal6))[nLocal8]));
        }
    }
    else
    {
        if (sub_000000014050CD00((Object_14050CD00*)pArg2))
        {
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal10, (char const*)sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A840 + nLocal6))[nLocal8]), &tLocal5);
        }
        else
        {
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal10, (char const*)sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A848 + nLocal6))[nLocal8]), &tLocal5);
        }
    }
    tLocal3.n80 = g_0000000145C9C572;
    __stosb((unsigned char*)(&tLocal3.n81), 0, 1023);
    if (sub_0000000140348600())
    {
        if (nLocal7 == nLocal9)
        {
            if (sub_000000014050CD00((Object_14050CD00*)pArg2))
            {
                sub_000000014040D2A0(&tLocal3.n80, sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A850 + nLocal7))[nLocal9]));
            }
            else
            {
                sub_000000014040D2A0(&tLocal3.n80, sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A858 + nLocal7))[nLocal9]));
            }
        }
        else
        {
            if (sub_000000014050CD00((Object_14050CD00*)pArg2))
            {
                sub_00000001404C72F0(*(char(*)[0x400])&tLocal3.n80, (char const*)sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A850 + nLocal7))[nLocal9]), &tLocal5);
            }
            else
            {
                sub_00000001404C72F0(*(char(*)[0x400])&tLocal3.n80, (char const*)sub_0000000140F44550(((unsigned short*)((int*)g_000000014998A858 + nLocal7))[nLocal9]), &tLocal5);
            }
        }
    }
    if (nLocal6)
    {
        nLocal1 = 8;
    }
    if (nLocal8)
    {
        nLocal1 = 1;
    }
    if (nLocal7)
    {
        nLocal2 = 9;
    }
    if (nLocal9)
    {
        nLocal2 = 4;
    }
    sub_0000000140406C30((char*)(&tLocal10), nLocal1);
    sub_0000000140406C30((char*)(&tLocal3.n80), nLocal2);
    Object_140861D70_4 tLocal11;
    unsigned char nLocal12;
    String_143E5C680(&tLocal11, &tLocal3.n80, (unsigned long long)Allocator_143E5C680(&nLocal12));
    if (sub_0000000140363840(&tLocal11) > (void*)0)
    {
        sub_00000001403FEA90(&tLocal11, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
    sub_00000001403FEA90(&tLocal11, &tLocal10);
    sub_0000000140335390(pArg1, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal11));
    return pArg1;
}
