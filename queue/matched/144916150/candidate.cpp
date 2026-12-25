// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144916150;
struct Object_144916150
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
};

namespace CChannelHandler { 
void SetPrivacyLevel(void*, void*, void*, int, void*);   // 0x00000001448C5500
}
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144916150
void sub_0000000144916150(Object_144916150* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n60);
    int nLocal3 = pArg1->n58;
    CChannelHandler::SetPrivacyLevel(pLocal1, &pArg1->n08, &pArg1->n30, nLocal3, pLocal2);
}
