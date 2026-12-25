// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161B770;
struct Object_14161B770
{
    void* _unk0x00[3];
};

void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014161B270(void*, int);   // 0x000000014161B270
void* sub_000000014161BE80(void*, void*);   // 0x000000014161BE80
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014161B770
void sub_000000014161B770(void* pArg1, void* pArg2)
{
    Object_14161B770 tLocal1;
    Object_14161B770* pLocal2 = &tLocal1;
    sub_000000014161B270(pArg1, (int)sub_000000014161BE80(pArg1, Handle_141293D00(pLocal2, pArg2)));
}
