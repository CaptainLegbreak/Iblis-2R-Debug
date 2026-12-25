// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143600160;
struct Object_143600160_1;
struct Object_143600160_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143600160
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143600160_1* p18;                // 0x18
    int n20;                                // 0x20
};

bool sub_00000001435FFFE0(void*);   // 0x00000001435FFFE0
void* sub_00000001436006A0(void*, int, void*, void*);   // 0x00000001436006A0
int sub_0000000143637330(void*, void*, void*, void*, int, void*, void*);   // 0x0000000143637330

// 0x0000000143600160
int sub_0000000143600160(Object_143600160* pArg1, unsigned char* pArg2, void* pArg3)
{
    if (!sub_00000001435FFFE0(pArg1))
    {
        if (pArg3 > nullptr)
            pArg2[0] = 0;
        return 0;
    }
    void* pLocal1 = sub_00000001436006A0(pArg1->p18, pArg1->n20, pArg1->p08, pArg1->p10);
    void* pLocal2 = &pArg1->p18->n30;
    return sub_0000000143637330(pLocal2, pArg2, pArg3, pLocal1, pArg1->n20, pArg1->p08, pArg1->p10);
}
