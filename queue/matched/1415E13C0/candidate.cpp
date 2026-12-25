// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E13C0;
struct Object_1415E13C0
{
    char _unk0x00[0x40];
};

void* sub_00000001415E12B0(void*, void*, void*, void*);   // 0x00000001415E12B0

// 0x00000001415E13C0
void* sub_00000001415E13C0(Object_1415E13C0* pArg1, Object_1415E13C0* pArg2, void* pArg3)
{
    Object_1415E13C0* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_00000001415E12B0(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], pArg3);
    void* pLocal4 = sub_00000001415E12B0((void*)((long long)pLocal1 - nLocal2 * 64), pLocal1, &pLocal1[nLocal2], pArg3);
    void* pLocal5 = sub_00000001415E12B0((void*)((long long)pArg2 - (nLocal2 << 1) * 64), (void*)((long long)pArg2 - nLocal2 * 64), pArg2, pArg3);
    return sub_00000001415E12B0(pLocal3, pLocal4, pLocal5, pArg3);
}
