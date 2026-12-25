// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8A690;
struct Object_143C8A690
{
    char _unk0x00[0x2878];
    void* p2878;                            // 0x2878
};

int sub_0000000143DA8DD0(void*, int);   // 0x0000000143DA8DD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C8A690
int sub_0000000143C8A690(Object_143C8A690* pArg1, int nArg2)
{
    if (pArg1->p2878)
    {
        void* pLocal1 = pArg1->p2878;
        return sub_0000000143DA8DD0(pLocal1, nArg2);
    }
}
