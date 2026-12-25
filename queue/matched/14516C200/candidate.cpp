// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516C200;
struct Object_14516C200
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140346480(void*);   // 0x0000000140346480
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145169AA0(void*, void*);   // 0x0000000145169AA0

// 0x000000014516C200
void* sub_000000014516C200(Object_14516C200* pArg1)
{
    void* pLocal1 = sub_0000000140346480(&pArg1->n20);
    void* pLocal2 = sub_0000000145169AA0((void*)32, pLocal1);
    return pLocal2;
}
