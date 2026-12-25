// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434900;
struct Object_143434900
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

// 0x0000000143434900
void sub_0000000143434900(Object_143434900* pArg1, unsigned short nArg2)
{
    *(unsigned short*)((char*)pArg1->p20 - 2) = nArg2;
}
