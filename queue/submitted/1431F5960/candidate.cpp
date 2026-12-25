// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F5960;
struct Object_1431F5960_1;
struct Object_1431F5960_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1431F5960
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001431F5310(void*);   // 0x00000001431F5310

// 0x00000001431F5960
void sub_00000001431F5960(Object_1431F5960* pArg1, void* pArg2)
{
    pArg1->n08 = ((Object_1431F5960_1*)sub_00000001431F5310(pArg2))->n08;
}
