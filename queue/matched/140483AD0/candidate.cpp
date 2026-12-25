// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140483AD0;
struct Object_140483AD0_1;
struct Object_140483AD0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    char _unk0x14[0x10C];
};
struct Object_140483AD0_1
{
    unsigned char n00;                  // 0x00
};

namespace Client { 
void SendPacketToServer(void*, void*);   // 0x00000001404836C0
}
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140483AD0
void sub_0000000140483AD0(void* pArg1, void* pArg2)
{
    Object_140483AD0 tLocal1;
    tLocal1.n10 = 108;
    tLocal1.n11 = 0;
    tLocal1.n12 = 1;
    __stosb((unsigned char*)(&tLocal1.n13), 0, 255);
    while (pArg2)
    {
        tLocal1.p00 = (void*)255;
        tLocal1.n11 = ((Object_140483AD0_1*)sub_00000001404856B0(&tLocal1, &pArg2))->n00;
        memcpy(&tLocal1.n13, pArg1, (unsigned long long)(unsigned int)tLocal1.n11);
        Client::SendPacketToServer(&tLocal1.n10, (void*)((unsigned long long)(unsigned int)tLocal1.n11 + 3));
        ClientRecordSentPacket(tLocal1.n10, (int)((unsigned long long)(unsigned int)tLocal1.n11 + 3));
        tLocal1.n12 = 0;
        pArg2 = (char*)pArg2 - (unsigned long long)(unsigned int)tLocal1.n11;
        pArg1 = &((char*)pArg1)[tLocal1.n11];
    }
}
