// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14304A200;
struct Object_14304A200
{
    char _unk0x00[0x80];
};

void* sub_0000000143053B50(void*);   // 0x0000000143053B50

// 0x000000014304A200
void* sub_000000014304A200(Object_14304A200* pArg1, void* pArg2)
{
    *pArg1 = *(Object_14304A200*)sub_0000000143053B50(pArg2);
    return pArg1;
}
