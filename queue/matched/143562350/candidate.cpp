// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143562350;
struct Object_143562350
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x3C];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    void* pD0;                              // 0xD0
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_00000001435628F0(void*, void*);   // 0x00000001435628F0
void* sub_00000001435629B0(void*, void*, int, void*);   // 0x00000001435629B0
void* sub_0000000143562A40(void*, void*, int, void*, void*, void*, void*, void*);   // 0x0000000143562A40
bool sub_000000014359B7B0(void*, void*, int, unsigned char);   // 0x000000014359B7B0

// 0x0000000143562350
void* sub_0000000143562350(void* pArg1, Object_143562350* pArg2)
{
    if (pArg2->pD0)
        return sub_0000000143562A40(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 45, &pArg1, &pArg2->pD0, &pArg2->nD8, &pArg2->nE0, &pArg2->nE8);
    else
    {
        void* pLocal1 = sub_00000001435629B0(sub_0000000143537330(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp", 50, &pArg1);
        if (!sub_000000014359B7B0(pLocal1, pArg2->p80, pArg2->n88, pArg2->nC8))
        {
            sub_00000001435628F0(sub_0000000143537330(), pLocal1);
            return nullptr;
        }
        return pLocal1;
    }
}
