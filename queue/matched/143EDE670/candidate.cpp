// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE2A40;
struct Object_143EE2A40_1;
struct Object_143EE2A40_1
{
    void* _unk0x00[17];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143EDE5E0(void*, void*);   // 0x0000000143EDE5E0
void* sub_0000000143EE2A40(Object_143EE2A40*, Object_143EE2A40_1*, void*, void*);   // 0x0000000143EE2A40

// 0x0000000143EDE670
void* sub_0000000143EDE670(void* pArg1, Object_143EE2A40_1* pArg2, void* pArg3, void* pArg4)
{
    Object_143EE2A40* pLocal1 = (Object_143EE2A40*)operator new(280);
    void* pLocal2;
    if (pLocal1)
    {
        Object_143EE2A40_1 tLocal3;
        tLocal3 = *pArg2;
        pLocal2 = sub_0000000143EE2A40(pLocal1, &tLocal3, pArg3, pArg4);
    }
    else
        pLocal2 = nullptr;
    void* pLocal4 = pLocal2;
    return sub_0000000143EDE5E0(pArg1, pLocal4);
}
