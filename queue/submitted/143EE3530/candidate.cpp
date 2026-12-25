// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE3530;
struct Object_143EE3530_1;
struct Object_143EE3530_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143EE3530
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470

// 0x0000000143EE3530
bool sub_0000000143EE3530(Object_143EE3530_1** pArg1, void* pArg2)
{
    void* pLocal1 = &((Object_143EE3530*)sub_0000000143EE3470(pArg2))->n08;
    void* pLocal2 = &(*pArg1)->n88;
    return sub_00000001403670A0(pLocal1, pLocal2);
}
