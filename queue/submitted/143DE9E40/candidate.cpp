// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE9E40;
struct Object_143DE9E40
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

// 0x0000000143DE9E40
void* sub_0000000143DE9E40(Object_143DE9E40* pArg1)
{
    void* pLocal1 = (void*)"Unknown State";
    switch (pArg1->n18)
    {
    case 0:
        pLocal1 = (void*)"None";
        break;
    case 1:
        pLocal1 = (void*)"Triggered";
        break;
    case 3:
        pLocal1 = (void*)"Completed";
        break;
    case 2:
        pLocal1 = (void*)"Pending Response";
    }
    return pLocal1;
}
