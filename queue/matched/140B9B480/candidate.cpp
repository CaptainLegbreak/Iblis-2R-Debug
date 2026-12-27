// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_140485AA0;
struct Object_140B9B480;
struct D2ClientStrc;
struct Object_140B9B480_2;
struct Object_140B9B480
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x10C];
};
struct D2ClientStrc
{
    int nId;                            // 0x00
};
struct Object_140B9B480_2
{
    void* _unk0x00[3];
};
struct Interface_140B9B480
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void ClientSendSaveSection(void*, void*, void*);   // 0x0000000140B9B330
// iblis: differs the types here are placeholders, and the code is the same
void* ClientGetSaveSectionData(void*, void*);   // 0x0000000140C84120
int sub_0000000140C841C0(void*, void*);   // 0x0000000140C841C0
void ClientClearSaveData(void*);   // 0x0000000140C84260
int ClientHasSaveData(void*);   // 0x0000000140C844B0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80

// 0x0000000140B9B480
void sub_0000000140B9B480(void* pArg1, D2ClientStrc* pArg2)
{
    if (!ClientHasSaveData(pArg2))
    {
        return;
    }
    unsigned long long nLocal1 = 0;
    void* pLocal2;
    while ((pLocal2 = ClientGetSaveSectionData(pArg2, (void*)nLocal1), pLocal2))
    {
        void* pLocal3 = (void*)nLocal1;
        ++nLocal1;
        ClientSendSaveSection(pArg2, pLocal2, (void*)(long long)sub_0000000140C841C0(pArg2, pLocal3));
    }
    Object_140B9B480 tLocal4;
    tLocal4.n00 = 179;
    tLocal4.n01 = 0;
    tLocal4.n02 = 0;
    __stosb((unsigned char*)(&tLocal4.n03), 0, 255);
    void* pLocal5 = sub_0000000140FC3E80();
    Object_140B9B480_2 tLocal6;
    ((Interface_140B9B480*)pLocal5)->vf5(pArg2->nId, sub_0000000140485AA0((Object_140485AA0*)(&tLocal6), (long long)(&tLocal4), (unsigned long long)(unsigned int)tLocal4.n01 + 3));
    ClientClearSaveData(pArg2);
    ClientHasSaveData(pArg2);
}
