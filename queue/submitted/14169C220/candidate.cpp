// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169C220;
struct Object_14169C220
{
    char _unk0x00[0x3C8];
    void* p3C8;                             // 0x3C8
    bool b3D0;                              // 0x3D0
};

bool sub_000000014161FCD0(void*);   // 0x000000014161FCD0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014169C220
bool sub_000000014169C220(Object_14169C220* pArg1)
{
    bool bLocal1 = pArg1->b3D0;
    if (pArg1->p3C8)
        bLocal1 = bLocal1 || sub_000000014161FCD0(pArg1->p3C8);
    return bLocal1;
}
