// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC1640;
struct Object_140BC1640_1;
struct Object_140BC1640_1
{
    char _unk0x00[0x8];
};
struct Object_140BC1640
{
    char _unk0x00[0x10];
    Object_140BC1640_1 t10;                 // 0x10
};

void* sub_0000000140BC0CF0(void*);   // 0x0000000140BC0CF0

// 0x0000000140BC1640
void* sub_0000000140BC1640(Object_140BC1640* pArg1, void* pArg2)
{
    pArg1->t10 = *(Object_140BC1640_1*)sub_0000000140BC0CF0(pArg2);
    return pArg1;
}
