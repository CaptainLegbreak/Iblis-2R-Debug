// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14490FB70;
struct Object_14490FB70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};

namespace CChannelHandler { 
void Kick(void*, void*, void*, void*, void*);   // 0x00000001448C4AC0
}
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x000000014490FB70
void sub_000000014490FB70(Object_14490FB70* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n80);
    CChannelHandler::Kick(pLocal1, &pArg1->n08, &pArg1->n30, &pArg1->n58, pLocal2);
}
