// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C63400;
struct Object_143C63400_1;
struct Object_143C63400_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_143C63400
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000143C63400
bool sub_0000000143C63400(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (((Object_143C63400*)pArg1)->n00 == 3 || ((Object_143C63400*)pArg1)->n00 == 4 || ((Object_143C63400*)pArg1)->n00 == 5)
        bLocal1 = ((Object_143C63400*)pArg1)->n00 == ((Object_143C63400_1*)pArg2)->n00;
    else
        bLocal1 = ((Object_143C63400*)pArg1)->n00 == ((Object_143C63400_1*)pArg2)->n00 && sub_000000014034CF20(&((Object_143C63400*)pArg1)->n08, &((Object_143C63400_1*)pArg2)->n08);
    return bLocal1;
}
