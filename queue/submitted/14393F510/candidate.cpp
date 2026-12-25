// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14393F510;
struct Object_14393F510
{
    void* _unk0x00[2];
};

void* sub_00000001431F0900(void*, void*);   // 0x00000001431F0900
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001431F19F0(void*);   // 0x00000001431F19F0
void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0

// 0x000000014393F510
void sub_000000014393F510(void* pArg1, void* pArg2)
{
    Object_14393F510 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"whiteLuminance", sub_00000001431F0900(&tLocal1, pArg2));
    sub_00000001431F19F0(&tLocal1);
}
