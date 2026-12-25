// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F42E0;
struct Object_1410F42E0_1;
struct Object_1410F42E0_1
{
    void* _unk0x00[3];
};
struct Object_1410F42E0
{
    char _unk0x00[0x48];
};

void* sub_00000001410C8670(void*, void*, void*);   // 0x00000001410C8670
void* sub_000000014110C120(void*, void*);   // 0x000000014110C120
void* sub_00000001411100E0(void*);   // 0x00000001411100E0
void* sub_00000001411105C0(void*);   // 0x00000001411105C0

// 0x00000001410F42E0
void* sub_00000001410F42E0(void** pArg1, Object_1410F42E0* pArg2, Object_1410F42E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001411105C0(&pArg4), ++pArg2)
    {
        Object_1410F42E0_1 tLocal1;
        void* pLocal2 = sub_00000001410C8670(&pArg5, &tLocal1, pArg2);
        sub_000000014110C120(sub_00000001411100E0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
