// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Buffer;
struct Object_140485AA0;
struct Object_143DD7770;
struct Object_143DDDBF0;
struct Object_143DDDBF0_1;
struct Object_143DDE210;
struct Object_143DDE210_1;
struct sub_0000000140FC3E90_Object;
struct Object_143DDD330;
struct Object_143DDD330_1;
struct Object_143DDD330_2;
struct Object_143DDD330
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x94];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x37];
    unsigned char nE0;                  // 0xE0
};
struct Object_143DDD330_1
{
    char _unk0x00[0xA978];
    unsigned char nA978;                // 0xA978
    char _unk0xA979[0x411F];
    unsigned char nEA98;                // 0xEA98
};
struct alignas(8) Object_143DDD330_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0xF];
};
struct Interface_143DDD330
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Interface_143DDD330_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Interface_143DDD330_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Interface_143DDD330_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};

extern char g_0000000148781612[];   // 0x0000000148781612
extern char g_000000014B7A2F80[];   // 0x000000014B7A2F80
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
void sub_0000000143DD7770(Object_143DD7770*, int, void*, void*);   // 0x0000000143DD7770
void sub_0000000143DDDBF0(Object_143DDDBF0*, Object_143DDDBF0_1*);   // 0x0000000143DDDBF0
void sub_0000000143DDE210(Object_143DDE210*, Object_143DDE210_1*);   // 0x0000000143DDE210
void* sub_0000000143DDEE50(void*);   // 0x0000000143DDEE50
void sub_0000000143DDEE70(void*, void*, void*);   // 0x0000000143DDEE70
void* sub_0000000143DDEEE0(void*);   // 0x0000000143DDEEE0

// 0x0000000143DDD330
void sub_0000000143DDD330(Object_143DDD330* pArg1, Object_143DDD330_1* pArg2)
{
    sub_0000000143DDE210((Object_143DDE210*)pArg1, (Object_143DDE210_1*)pArg2);
    switch (pArg1->n08)
    {
    case 1:
    {
        void* pLocal1 = sub_0000000140FC3E90();
        if (((Interface_143DDD330*)pLocal1)->vf8())
        {
            void* pLocal2 = c_str(&pArg2->nA978);
            void* pLocal3 = c_str(&pArg2->nEA98);
            LogWrite("GameConnectionObject", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\GameConnectionObject.cpp", 72, "Disconnected from game: %s with character: %s", pLocal3, pLocal2);
            sub_0000000143DD7770((Object_143DD7770*)pArg1, 3, 0, 0);
        }
        break;
    }
    case 2:
    {
        if (pArg1->nA0 == 1 && !sub_00000001403975D0(&pArg1->nA8))
        {
            sub_0000000143DDDBF0((Object_143DDDBF0*)pArg1, (Object_143DDDBF0_1*)pArg2);
        }
        else
        {
            if (pArg1->nA0 == 2)
            {
                void* pLocal4 = sub_0000000140FC3E90();
                if (((Interface_143DDD330_1*)pLocal4)->vf7())
                {
                    pArg1->nA0 = 0;
                    pArg1->n08 = 1;
                        Object_143DDD330_2 tLocal5;
                    if (!sub_0000000140336690())
                    {
                            unsigned char nLocal6;
                        String_143E5C680(&tLocal5.n10, g_0000000148781612, (unsigned long long)Allocator_143E5C680(&nLocal6));
                        sub_0000000143C63680(g_000000014B7A2F80, &tLocal5.n10);
                        FreeBuffer(*(Buffer*)(&tLocal5.n10));
                    }
                    tLocal5.n38 = 104;
                    __stosb((unsigned char*)(&tLocal5.n39), 0, 16);
                    if (sub_000000014033EFC0(&pArg1->nE0) == (void*)16)
                    {
                        void* pLocal7 = sub_0000000143DDEEE0(&pArg1->nE0);
                        void* pLocal8 = sub_0000000143DDEE50(&pArg1->nE0);
                        sub_0000000143DDEE70(pLocal8, pLocal7, &tLocal5.n39);
                        void* pLocal9 = sub_0000000140FC3E90();
                        ((Interface_143DDD330_2*)pLocal9)->vf6(sub_0000000140485AA0((Object_140485AA0*)(&tLocal5), (long long)(&tLocal5.n38), 17));
                    }
                }
                else
                {
                    void* pLocal10 = sub_0000000140FC3E90();
                    if (((Interface_143DDD330_3*)pLocal10)->vf8())
                    {
                        void* pLocal11 = c_str(&pArg2->nA978);
                        void* pLocal12 = c_str(&pArg2->nEA98);
                        LogWrite("GameConnectionObject", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\GameConnectionObject.cpp", 100, "Could not connect to game: %s with character: %s", pLocal12, pLocal11);
                        sub_0000000143DD7770((Object_143DD7770*)pArg1, 3, 0, 0);
                    }
                }
            }
        }
        break;
    }
    case 3:
    case 4:
        pArg1->n08 = 0;
    }
}
