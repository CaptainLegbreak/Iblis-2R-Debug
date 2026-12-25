// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14353FD40;
struct Object_14353FD40_1;
struct Object_14353FD40_1
{
    char _unk0x00[0x18];
};
struct Object_14353FD40
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014353FA70(void*);   // 0x000000014353FA70
void* sub_00000001435417F0(void*, void*);   // 0x00000001435417F0

// 0x000000014353FD40
void* sub_000000014353FD40(Object_14353FD40* pArg1, Object_14353FD40_1* pArg2, void* pArg3)
{
    if (!pArg3)
        return pArg1;
    Object_14353FD40* pLocal1 = pArg1;
    Object_14353FD40* pLocal2 = &pLocal1[(long long)pArg3];
    void* pLocal3 = sub_0000000140335550((void*)24, pArg1);
    Object_14353FD40_1* pLocal4 = pArg2;
    void* pLocal5 = sub_000000014353FA70(pLocal4);
    void* pLocal6 = sub_00000001435417F0(pLocal3, pLocal5);
    ++pArg2;
    ++pLocal1;
    for (; pLocal1 < pLocal2; ++pLocal1)
    {
        void* pLocal7 = sub_0000000140335550((void*)24, pLocal1);
        Object_14353FD40_1* pLocal8 = pArg2;
        void* pLocal9 = sub_000000014353FA70(pLocal8);
        sub_00000001435417F0(pLocal7, pLocal9);
        ++pArg2;
    }
    return pLocal6;
}
