// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF4F80;
struct Object_143FF4F80
{
    char _unk0x00[0x508];
    void* p508;                             // 0x508
    bool b510;                              // 0x510
};

bool sub_000000014161FCD0(void*);   // 0x000000014161FCD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143FF4F80
bool sub_0000000143FF4F80(Object_143FF4F80* pArg1)
{
    bool bLocal1 = pArg1->b510;
    if (pArg1->p508)
        bLocal1 = bLocal1 || sub_000000014161FCD0(pArg1->p508);
    return bLocal1;
}
