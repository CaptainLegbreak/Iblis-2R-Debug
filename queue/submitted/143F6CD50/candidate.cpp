// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F6CD50;
struct Object_143F6CD50
{
    char _unk0x00[0x20];
};

void* sub_0000000143F6D990(void*, void*);   // 0x0000000143F6D990
int sub_0000000143F6D9D0(void*, void*, ...);   // 0x0000000143F6D9D0

// 0x0000000143F6CD50
void* sub_0000000143F6CD50(void* pArg1, int nArg2)
{
    Object_143F6CD50 tLocal1;
    sub_0000000143F6D9D0(&tLocal1, (void*)"Quest%d", nArg2);
    return sub_0000000143F6D990(pArg1, &tLocal1);
}
