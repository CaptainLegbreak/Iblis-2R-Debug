// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Element_141982570;
struct Object_14074B6D0;
struct Object_141981C70;
struct Object_1419822B0;
struct Object_1419822B0_1;
struct Object_14197A200;
struct Object_14197A200_1;
struct Object_14197A200_2;
struct Object_14197A200
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char _unk0x02;
    unsigned char n03;                  // 0x03
    unsigned char _unk0x04;
    unsigned char n05;                  // 0x05
    unsigned char _unk0x06;
    unsigned char n07;                  // 0x07
    unsigned char _unk0x08;
    unsigned char n09;                  // 0x09
    unsigned char _unk0x0A;
    unsigned char n0B;                  // 0x0B
    unsigned char _unk0x0C;
    unsigned char n0D;                  // 0x0D
    unsigned short _unk0x0E;
    void* _unk0x10[15];
    int _unk0x88;
    unsigned char _unk0x8C;
    unsigned char n8D;                  // 0x8D
    unsigned short _unk0x8E;
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    unsigned char n9C;                  // 0x9C
    unsigned char _unk0x9D;
    unsigned short _unk0x9E;
};
struct Object_14197A200_1
{
    long long _unk0x00[2];
};
struct Object_14197A200_2
{
    unsigned char n00;                  // 0x00
};

struct Array_141982570
{
    Element_141982570& operator[](unsigned long long);   // 0x0000000141982570
    void* _unk0x00[1];
};
extern char g_000000014AF2F360[];   // 0x000000014AF2F360
void* sub_000000014074B6D0(Object_14074B6D0*);   // 0x000000014074B6D0
void* sub_000000014197E560(void*);   // 0x000000014197E560
void sub_0000000141981C70(Object_141981C70*);   // 0x0000000141981C70
void* sub_00000001419822B0(Object_1419822B0*, Object_1419822B0_1*);   // 0x00000001419822B0
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014197A200
void sub_000000014197A200(int nArg1)
{
    LogWrite("PlatformServices", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 407, "RemoveVirtualUser");
    Object_14197A200 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 1);
    sub_000000014074B6D0((Object_14074B6D0*)(&tLocal1.n01));
    sub_000000014074B6D0((Object_14074B6D0*)(&tLocal1.n03));
    sub_000000014074B6D0((Object_14074B6D0*)(&tLocal1.n05));
    sub_000000014074B6D0((Object_14074B6D0*)(&tLocal1.n07));
    sub_000000014074B6D0((Object_14074B6D0*)(&tLocal1.n09));
    sub_000000014074B6D0((Object_14074B6D0*)(&tLocal1.n0B));
    __stosb((unsigned char*)(&tLocal1.n0D), 0, 128);
    __stosb((unsigned char*)(&tLocal1.n8D), 0, 3);
    tLocal1.p90 = (void*)0xFFFFFFFFFFFFFFFFULL;
    __stosb((unsigned char*)(&tLocal1.n98), 0, 4);
    __stosb((unsigned char*)(&tLocal1.n9C), 0, 4);
    Object_14197A200_1 tLocal2;
    sub_000000014197E560(&tLocal2);
    sub_00000001419822B0((Object_1419822B0*)&((Array_141982570*)g_000000014AF2F360)->operator[]((long long)nArg1), (Object_1419822B0_1*)(&tLocal1));
    sub_0000000141981C70((Object_141981C70*)(&tLocal1));
    sub_00000001436F0FF0(OsGetMainWindow(), 38, &((Object_14197A200_2*)((long long)nArg1))->n00, 0, 0, 0);
}
