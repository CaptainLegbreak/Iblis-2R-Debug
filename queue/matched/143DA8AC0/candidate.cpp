// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8AC0;
struct Object_143DA8AC0
{
    char _unk0x00[0x50CC98];
    unsigned char n50CC98;                  // 0x50CC98
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
char const* sub_0000000143DE71B0(char const*);   // 0x0000000143DE71B0

// 0x0000000143DA8AC0
void* sub_0000000143DA8AC0(Object_143DA8AC0* pArg1)
{
    return (void*)sub_0000000143DE71B0((char const*)sub_000000014033DC20(&pArg1->n50CC98));
}
