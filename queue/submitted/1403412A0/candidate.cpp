// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403412A0;
struct Object_1403412A0
{
    void* _unk0x00[2];
};

void* sub_00000001403413E0(void*, void*);   // 0x00000001403413E0
void* sub_0000000140341470(void*, void*);   // 0x0000000140341470
void sub_0000000140341600(void*);   // 0x0000000140341600

// 0x00000001403412A0
void* sub_00000001403412A0(void* pArg1, void* pArg2)
{
    Object_1403412A0 tLocal1;
    sub_00000001403413E0(pArg2, sub_0000000140341470(&tLocal1, pArg1));
    sub_0000000140341600(&tLocal1);
    return pArg2;
}
