// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144912150;
struct Object_144912150
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
};

void SendInvitation(void*, void*, void*, void*, unsigned char, void*);   // 0x00000001448C4C60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144912150
void sub_0000000144912150(Object_144912150* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n88);
    unsigned char nLocal3 = pArg1->n80;
    SendInvitation(pLocal1, &pArg1->n08, &pArg1->n30, &pArg1->n58, nLocal3, pLocal2);
}
