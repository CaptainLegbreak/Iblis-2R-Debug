// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140917C80;
struct Object_140917C80
{
    char _unk0x00[0xA0];
};

void* sub_000000014091DBF0(void*, void*);   // 0x000000014091DBF0
void* sub_00000001409226A0(void*);   // 0x00000001409226A0
void* sub_0000000140922780(void*);   // 0x0000000140922780
void* sub_00000001409229A0(void*, void*);   // 0x00000001409229A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140917C80
void* sub_0000000140917C80(void* pArg1, Object_140917C80* pArg2)
{
    long long nLocal1 = pArg2 - (Object_140917C80*)sub_0000000140922780(pArg1);
    return sub_00000001409229A0(pArg1, sub_000000014091DBF0(sub_00000001409226A0(pArg1), (void*)nLocal1));
}
