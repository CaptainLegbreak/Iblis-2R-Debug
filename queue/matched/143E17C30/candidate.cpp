// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033E540;
struct Object_143E17C30;
struct Object_143E17C30
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E17C30
bool sub_0000000143E17C30(void*** pArg1, Object_143E17C30* pArg2)
{
    Object_143E17C30* pLocal1 = pArg2;
    return !sub_000000014033E540((Object_14033E540*)pLocal1, (void*)"stash-tab", nullptr) && (!pArg2->p28 || pArg2->p28 > **pArg1);
}
