// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BBDB0;
struct Object_1406BBDB0
{
    void* _unk0x00[2];
};

void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x00000001406BBDB0
int sub_00000001406BBDB0(void* pArg1)
{
    Object_1406BBDB0 tLocal1;
    return *(int*)GetRect(pArg1, &tLocal1);
}
