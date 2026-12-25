// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437090E0;
struct Object_1437090E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_0000000143709A50(void*, void*);   // 0x0000000143709A50

// 0x00000001437090E0
int sub_00000001437090E0(void* pArg1, char cArg2)
{
    if (cArg2 < 0 || cArg2 >= 8)
        return 9;
    void* pLocal1 = pArg1;
    return ((Object_1437090E0*)sub_0000000143709A50(pLocal1, (void*)(long long)cArg2))->n04;
}
