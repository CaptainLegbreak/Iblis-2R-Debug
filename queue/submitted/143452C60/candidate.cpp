// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452C60;
struct Object_143452C60
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

int sub_000000014534C410(void*, void*);   // 0x000000014534C410

// 0x0000000143452C60
int sub_0000000143452C60(Object_143452C60* pArg1, void* pArg2)
{
    return sub_000000014534C410(pArg1->p78, pArg2);
}
