// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2ClientStrc;
struct Object_140C77BE0;
struct Object_140C77BE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x26];
};

void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80

// 0x0000000140C77BE0
void sub_0000000140C77BE0(void* pArg1)
{
    Object_140C77BE0 tLocal1;
    tLocal1.n00 = 143;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 32);
    D2GAME_PACKETS_SendPacket((D2ClientStrc*)pArg1, &tLocal1, 33);
}
