// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDD8A0;
struct Object_142FDD8A0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142FDDA20(void*);   // 0x0000000142FDDA20
void* sub_0000000142FDDC40(void*, void*);   // 0x0000000142FDDC40
void* sub_0000000142FDF490(void*);   // 0x0000000142FDF490
bool sub_0000000142FDF4B0(void*, void*, void*);   // 0x0000000142FDF4B0

// 0x0000000142FDD8A0
void* sub_0000000142FDD8A0(Object_142FDD8A0* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    unsigned char nLocal2 = 0;
    void* pLocal3 = (char*)sub_0000000142FDF490(pArg1) - 32;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        nLocal2 = 1;
        bLocal1 = sub_0000000142FDF4B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)10);
        if (!bLocal1)
            bLocal1 = sub_0000000142FDF4B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1), (void*)1);
    }
    if (!nLocal2 || bLocal1)
    {
        pLocal3 = sub_0000000142FDF490(pArg1);
        void* pLocal4 = sub_0000000140335550((void*)32, pLocal3);
        void* pLocal5 = sub_0000000142FDDA20(pArg2);
        sub_0000000142FDDC40(pLocal4, pLocal5);
        ++pArg1->n08;
    }
    return pLocal3;
}
