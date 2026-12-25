// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB710;
struct Object_1457AB710
{
    void* _unk0x00[2];
};

void* sub_00000001457AC470(void*, void*);   // 0x00000001457AC470
void* sub_00000001457AD170(void*, void*);   // 0x00000001457AD170

// 0x00000001457AB710
void* sub_00000001457AB710(void* pArg1, void* pArg2)
{
    Object_1457AB710 tLocal1;
    return sub_00000001457AC470(pArg1, *(void**)sub_00000001457AD170(&tLocal1, pArg2));
}
