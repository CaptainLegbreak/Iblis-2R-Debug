// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A6350;
struct Object_1403A6350
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001403A62D0(void*, void*, int);   // 0x00000001403A62D0

// 0x00000001403A6350
void* sub_00000001403A6350(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)1;
    return &((Object_1403A6350*)sub_00000001403A62D0(pArg1, &pLocal1, nArg2))->n01;
}
