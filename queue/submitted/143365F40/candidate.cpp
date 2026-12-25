// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143365F40;
struct Object_143365F40_1;
struct Object_143365F40_1
{
    char _unk0x00[0x398];
    void* p398;                             // 0x398
};
struct Object_143365F40
{
    void* _unk0x00[2];
};

void* sub_0000000143399750(void*, void*);   // 0x0000000143399750

// 0x0000000143365F40
void* sub_0000000143365F40(Object_143365F40_1* pArg1)
{
    Object_143365F40 tLocal1;
    return sub_0000000143399750(pArg1->p398, &tLocal1);
}
