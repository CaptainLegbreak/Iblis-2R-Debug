// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143218E50;
struct Object_143218E50_1;
struct Object_143218E50_1
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_143218E50
{
    Object_143218E50_1* p00;                // 0x00
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
};

void sub_0000000143202C20(void*, void*, void*, void*);   // 0x0000000143202C20

// 0x0000000143218E50
void sub_0000000143218E50(Object_143218E50* pArg1)
{
    sub_0000000143202C20(&pArg1->n130, nullptr, pArg1->p00->p98, nullptr);
}
