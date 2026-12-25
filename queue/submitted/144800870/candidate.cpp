// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144800870;
struct Object_1448064B0;
struct Object_144800870
{
    void* _unk0x00[4];
};

void sub_0000000140366F40(void*);   // 0x0000000140366F40
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000143C77E40(void*);   // 0x0000000143C77E40
void sub_00000001447FBF80(void*, int, void*);   // 0x00000001447FBF80
void* sub_00000001448064B0(Object_1448064B0*, void*);   // 0x00000001448064B0

// 0x0000000144800870
void sub_0000000144800870(Object_1448064B0* pArg1, void* pArg2)
{
    Object_1448064B0* pLocal1 = pArg1;
    Object_144800870 tLocal2;
    sub_00000001448064B0(pLocal1, &tLocal2);
    Object_144800870* pLocal3 = &tLocal2;
    int* pLocal4 = (int*)sub_0000000140BC4160(pLocal3);
    for (int* pLocal5 = (int*)sub_0000000140BC4450(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        Object_1448064B0* pLocal7 = pArg1;
        sub_00000001447FBF80(pLocal7, nLocal6, sub_0000000143C77E40(pArg2));
    }
    sub_0000000140366F40(&tLocal2);
}
