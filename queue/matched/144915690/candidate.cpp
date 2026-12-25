// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144915690;
struct Object_144915690
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};

class CChannelHandler
{
public:
    static void SetTypingIndicator(void*, void*, void*, unsigned char, void*);   // 0x00000001448C4770
};
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144915690
void sub_0000000144915690(Object_144915690* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n60);
    unsigned char nLocal3 = pArg1->n58;
    CChannelHandler::SetTypingIndicator(pLocal1, &pArg1->n08, &pArg1->n30, nLocal3, pLocal2);
}
