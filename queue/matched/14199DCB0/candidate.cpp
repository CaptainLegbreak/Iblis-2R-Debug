// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199DCB0;
struct Object_14199DCB0
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};

bool sub_000000014074B510(void*, void*);   // 0x000000014074B510
void* sub_000000014197C4D0(int);   // 0x000000014197C4D0

// 0x000000014199DCB0
bool sub_000000014199DCB0(int nArg1)
{
    void* pLocal1 = &((Object_14199DCB0*)sub_000000014197C4D0(nArg1))->n03;
    unsigned char nLocal2 = 0;
    return sub_000000014074B510(pLocal1, &nLocal2);
}
