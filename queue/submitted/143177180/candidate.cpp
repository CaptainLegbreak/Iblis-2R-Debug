// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143177180;
struct Object_143177180
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142E69C90(void*);   // 0x0000000142E69C90
void* sub_0000000143177510(void*);   // 0x0000000143177510
void* sub_0000000143178120(void*, void*);   // 0x0000000143178120
bool sub_000000014317F040(void*, void*, void*);   // 0x000000014317F040

// 0x0000000143177180
void* sub_0000000143177180(Object_143177180* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    unsigned char nLocal2 = 0;
    void* pLocal3 = (char*)sub_0000000142E69C90(pArg1) - 24;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        nLocal2 = 1;
        bLocal1 = sub_000000014317F040(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)10);
        if (!bLocal1)
            bLocal1 = sub_000000014317F040(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)1);
    }
    if (!nLocal2 || bLocal1)
    {
        pLocal3 = sub_0000000142E69C90(pArg1);
        void* pLocal4 = sub_0000000140335550((void*)24, pLocal3);
        void* pLocal5 = sub_0000000143177510(pArg2);
        sub_0000000143178120(pLocal4, pLocal5);
        ++pArg1->n08;
    }
    return pLocal3;
}
