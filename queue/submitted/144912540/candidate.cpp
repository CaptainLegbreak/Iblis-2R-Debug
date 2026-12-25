// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144912540;
struct Object_144912540
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
};

class CChannelHandler
{
public:
    static void RemoveRole(void*, void*, void*, void*, void*);   // 0x00000001448C5BA0
};
void* sub_00000001448F7720(void*);   // 0x00000001448F7720

// 0x0000000144912540
void sub_0000000144912540(Object_144912540* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_00000001448F7720(&pArg1->n90);
    CChannelHandler::RemoveRole(pLocal1, &pArg1->n08, &pArg1->n30, &pArg1->n58, pLocal2);
}
