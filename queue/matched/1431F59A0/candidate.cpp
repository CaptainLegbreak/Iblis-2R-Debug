// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F59A0;
struct Object_1431F59A0_1;
struct Object_1431F59A0_1
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1431F59A0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

void* sub_00000001431F53F0(void*);   // 0x00000001431F53F0

// 0x00000001431F59A0
void sub_00000001431F59A0(Object_1431F59A0* pArg1, void* pArg2)
{
    pArg1->f08 = ((Object_1431F59A0_1*)sub_00000001431F53F0(pArg2))->f08;
}
