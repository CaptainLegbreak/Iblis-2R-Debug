// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DAF260;
struct Object_142DAF260
{
    void* _unk0x00[2];
};

bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000142DB0980(void*, void*, void*);   // 0x0000000142DB0980

// 0x0000000142DAF260
bool sub_0000000142DAF260(void* pArg1, void* pArg2)
{
    Object_142DAF260 tLocal1;
    return sub_0000000141A459A0(sub_0000000142DB0980(pArg1, &tLocal1, pArg2));
}
