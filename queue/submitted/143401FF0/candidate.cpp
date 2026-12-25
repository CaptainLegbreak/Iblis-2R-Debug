// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143401FF0;
struct Object_143401FF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_0000000143402180(void*, int);   // 0x0000000143402180

// 0x0000000143401FF0
bool sub_0000000143401FF0(Object_143401FF0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p08;
    return sub_0000000143402180(pLocal1, nArg2);
}
