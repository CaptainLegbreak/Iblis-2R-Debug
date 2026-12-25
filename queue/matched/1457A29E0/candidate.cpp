// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A29E0;
struct Object_1457A29E0
{
    void* _unk0x00[2];
};

void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2C40(void*, void*, void*);   // 0x00000001457A2C40

// 0x00000001457A29E0
void* sub_00000001457A29E0(void** pArg1, void* pArg2)
{
    Object_1457A29E0 tLocal1;
    return sub_00000001457A2A60(sub_00000001457A2C40(&tLocal1, *pArg1, pArg2));
}
