// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145355A90;
struct Object_145355A90
{
    void* _unk0x00[2];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145355670(void*, void*);   // 0x0000000145355670
void* sub_00000001453558E0(void*);   // 0x00000001453558E0
void* sub_0000000145355900(void*);   // 0x0000000145355900
void* sub_0000000145355D50(void*, void*);   // 0x0000000145355D50
void* sub_000000014535D690(void*, void*, void*);   // 0x000000014535D690
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145355A90
void* sub_0000000145355A90(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(184);
    void* pLocal2;
    if (pLocal1)
    {
        Object_145355A90 tLocal3;
        Object_145355A90* pLocal4 = &tLocal3;
        void** pLocal5 = (void**)sub_00000001453558E0(pArg3);
        pLocal2 = sub_000000014535D690(pLocal1, sub_0000000145355D50(pLocal4, sub_0000000145355900(pArg2)), *pLocal5);
    }
    else
        pLocal2 = nullptr;
    sub_0000000145355670(pArg1, pLocal2);
    return pArg1;
}
