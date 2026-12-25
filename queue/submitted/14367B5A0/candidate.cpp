// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367B5A0;
struct Object_14367B5A0
{
    void* _unk0x00[2];
};

int sub_00000001436BD580(int, void*, void*);   // 0x00000001436BD580

// 0x000000014367B5A0
unsigned char sub_000000014367B5A0(void* pArg1)
{
    Object_14367B5A0 tLocal1;
    if (sub_00000001436BD580(2, pArg1, &tLocal1))
        return 1;
    return 0;
}
