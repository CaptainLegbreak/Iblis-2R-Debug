// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437093A0;
struct Object_1437093A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0

// 0x00000001437093A0
int sub_00000001437093A0(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (char cLocal2 = 0; cLocal2 < 8; ++cLocal2)
    {
        void* pLocal3;
        if (((Object_1437093A0*)(pLocal3 = pArg1, sub_0000000143709AB0(pLocal3, (void*)(long long)cLocal2)))->p10 == pArg2)
            ++nLocal1;
    }
    return nLocal1;
}
