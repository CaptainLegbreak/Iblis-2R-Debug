// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_1403837F0;
struct Object_140481D00_2;
struct Object_140865D40;
struct Registry_1409A3300;
struct Object_14087B5E0;
struct Object_14087B5E0_1;
struct Object_14087B5E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_14087B5E0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x9];
    unsigned char n3B;                  // 0x3B
    char _unk0x3C[0x144];
    unsigned char n180;                 // 0x180
    unsigned char n181;                 // 0x181
    char _unk0x182[0x9];
    unsigned char n18B;                 // 0x18B
    char _unk0x18C[0x144];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140380360(void*);   // 0x0000000140380360
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140481D00(Object_140481D00_2*);   // 0x0000000140481D00
bool sub_0000000140865D40(Object_140865D40*);   // 0x0000000140865D40
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes
extern "C" char* strtok(char*, const char*);

// 0x000000014087B5E0
bool sub_000000014087B5E0(Object_14087B5E0* pArg1)
{
    if (pArg1->p08)
    {
        Object_14087B5E0_1 tLocal1;
        if (sub_0000000140865D40((Object_140865D40*)pArg1->p08))
        {
            __stosb((unsigned char*)(&tLocal1.n30), 0, 328);
            tLocal1.n31 = 1;
            int nLocal2 = 21;
            int nLocal3;
            tLocal1.n30 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2));
            D2Value1414FAA90Strc(&tLocal1, &pArg1->n10);
            void* pLocal4 = (void*)";";
            void* pLocal5 = strtok((char*)c_str(&tLocal1), (const char*)pLocal4);
            while (pLocal5)
            {
                bcStrCopy((Registry_1409A3300*)(&tLocal1.n3B), (unsigned long long)(unsigned int)sub_0000000140380360(&tLocal1.n3B), pLocal5);
                sub_0000000140481D00((Object_140481D00_2*)(&tLocal1.n30));
                pLocal5 = strtok(0, (const char*)pLocal4);
            }
            FreeBuffer(*(Buffer*)(&tLocal1));
        }
        else
        {
            __stosb((unsigned char*)(&tLocal1.n180), 0, 328);
            tLocal1.n181 = 1;
            int nLocal6 = 21;
            int nLocal7;
            tLocal1.n180 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal6));
            void* pLocal8 = c_str(&pArg1->n10);
            long long nLocal9 = (unsigned long long)(unsigned int)sub_0000000140380360(&tLocal1.n18B);
            bcStrCopy((Registry_1409A3300*)(&tLocal1.n18B), nLocal9, pLocal8);
            sub_0000000140481D00((Object_140481D00_2*)(&tLocal1.n180));
        }
        return true;
    }
    return false;
}
