// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EB2E0;
struct Object_1409EB2E0_1;
struct Object_1409EB2E0_1
{
    char _unk0x00[0x10];
};
struct Object_1409EB2E0
{
    char _unk0x00[0x410];
};

bool sub_00000001409EB3D0(unsigned char, void*, unsigned int, unsigned int, void*, void*);   // 0x00000001409EB3D0
void* sub_00000001409F1860(void*, void*);   // 0x00000001409F1860
void* sub_00000001409F20F0(void*, void*);   // 0x00000001409F20F0
void sub_00000001409F25B0(void*);   // 0x00000001409F25B0

// 0x00000001409EB2E0
bool sub_00000001409EB2E0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void** pArg6)
{
    void* pLocal1 = nullptr;
    Object_1409EB2E0 tLocal2;
    Object_1409EB2E0_1 tLocal3;
    sub_00000001409F1860(&tLocal2, sub_00000001409F20F0(&tLocal3, &pLocal1));
    bool bLocal4 = sub_00000001409EB3D0(nArg1, pArg2, nArg3, nArg4, pArg5, &tLocal2);
    if (pArg6)
        *pArg6 = pLocal1;
    bool bLocal5 = bLocal4;
    sub_00000001409F25B0(&tLocal2);
    return bLocal5;
}
