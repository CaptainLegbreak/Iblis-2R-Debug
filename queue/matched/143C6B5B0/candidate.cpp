// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6B5B0;
struct Object_143C6B5B0
{
    char _unk0x00[0x70C8];
    void* p70C8;                            // 0x70C8
};

void* sub_0000000143C754A0(void*);   // 0x0000000143C754A0
bool sub_00000001448069B0(void*, void*, void*, void*);   // 0x00000001448069B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C6B5B0
bool sub_0000000143C6B5B0(Object_143C6B5B0* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg1->p70C8)
    {
        void* pLocal2 = sub_0000000143C754A0(pArg1->p70C8);
        bLocal1 = sub_00000001448069B0(pLocal2, pArg2, pArg3, (void*)"bad");
    }
    return bLocal1;
}
