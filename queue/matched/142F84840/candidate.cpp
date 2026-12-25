// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F84840;
struct Object_142F84840_1;
struct Object_142F84840_1
{
    void* _unk0x00[10];
};
struct Object_142F84840
{
    void* _unk0x00[10];
};

void* sub_0000000142F9D470(void*, void*);   // 0x0000000142F9D470
void* sub_0000000142F9D500(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142F9D500
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142F9D690(void*);   // 0x0000000142F9D690

// 0x0000000142F84840
void* sub_0000000142F84840(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11)
{
    Object_142F84840 tLocal1;
    Object_142F84840_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 && pArg6 && pArg7 && pArg8 && pArg9 && pArg10 && pArg11 ? sub_0000000142F9D500(&tLocal2, pArg3, pArg4, pArg5, pArg6, pArg7, pArg8, pArg9, pArg10, pArg11) : sub_0000000142F9D690(&tLocal1);
    sub_0000000142F9D470(pArg2, pLocal3);
    return pArg2;
}
