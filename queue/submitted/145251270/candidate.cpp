// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145251270;
struct Object_145251270
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_000000014525D200(void*);   // 0x000000014525D200

// 0x0000000145251270
void* sub_0000000145251270(Object_145251270** pArg1)
{
    return sub_000000014525D200((*pArg1)->p60);
}
