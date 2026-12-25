// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144911590;
struct Object_144911590
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
};

class CChannelHandler
{
public:
    static void RevokeInvitation(void*, void*, void*, void*, void*);   // 0x00000001448C4E40
};
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144911590
void sub_0000000144911590(Object_144911590* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n60);
    void* pLocal3 = pArg1->p58;
    CChannelHandler::RevokeInvitation(pLocal1, &pArg1->n08, &pArg1->n30, pLocal3, pLocal2);
}
