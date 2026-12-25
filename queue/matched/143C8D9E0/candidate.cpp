// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8D9E0;
struct Object_143C8D9E0_1;
struct Object_143C8D9E0_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143C8D9E0
{
    char _unk0x00[0x2878];
    Object_143C8D9E0_1* p2878;              // 0x2878
};

void sub_0000000143D1F2F0(void*, void*, void*, void*, void*);   // 0x0000000143D1F2F0

// 0x0000000143C8D9E0
void sub_0000000143C8D9E0(Object_143C8D9E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->p2878)
    {
        void* pLocal1 = &pArg1->p2878->nF0;
        sub_0000000143D1F2F0(pLocal1, pArg2, pArg3, pArg4, pArg5);
    }
}
