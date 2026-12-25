// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C91EE0;
struct Object_143C91EE0_1;
struct Object_143C91EE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143C91EE0
{
    void* _unk0x00[2];
};

void* sub_0000000143C992D0(void*, int);   // 0x0000000143C992D0
bool sub_0000000143C9A450(void*, void*);   // 0x0000000143C9A450

// 0x0000000143C91EE0
bool sub_0000000143C91EE0(int* pArg1, Object_143C91EE0_1* pArg2)
{
    Object_143C91EE0 tLocal1;
    return sub_0000000143C9A450(&pArg2->n00, sub_0000000143C992D0(&tLocal1, *pArg1));
}
