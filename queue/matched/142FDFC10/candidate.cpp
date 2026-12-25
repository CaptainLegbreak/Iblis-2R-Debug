// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDFC10;
struct Object_142FDFC10
{
    void* _unk0x00[2];
};

void* sub_00000001412AECF0(void*, void*);   // 0x00000001412AECF0
void* sub_0000000142FDADD0(void*, void*);   // 0x0000000142FDADD0
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142FDFC10
void* sub_0000000142FDFC10(void* pArg1)
{
    void* pLocal1 = operator new(224);
    void* pLocal2;
    if (pLocal1)
    {
        Object_142FDFC10 tLocal3;
        Object_142FDFC10* pLocal4 = &tLocal3;
        void* pLocal5 = sub_00000001412AECF0(pLocal4, pArg1);
        pLocal2 = sub_0000000142FDADD0(pLocal1, pLocal5);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
