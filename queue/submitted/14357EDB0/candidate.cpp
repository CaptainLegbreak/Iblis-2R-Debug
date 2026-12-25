// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357EDB0;
struct Object_14357EDB0_1;
struct Object_14357EDB0_1
{
    char _unk0x00[0x18];
};
struct Object_14357EDB0
{
    char _unk0x00[0x18];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_000000014357F000(void*);   // 0x000000014357F000

// 0x000000014357EDB0
void* sub_000000014357EDB0(void* pArg1, long long nArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = (void*)4;
    Object_14357EDB0* pLocal2 = (Object_14357EDB0*)sub_0000000140343850((void*)8, pLocal1);
    Object_14357EDB0* pLocal3 = &pLocal2[nArg2];
    long long* pLocal4 = (long long*)sub_00000001435329A0(pArg1, pLocal3, pLocal1, pArg3, nArg4);
    if (!pLocal4)
        return nullptr;
    long long* pLocal5 = pLocal4;
    pLocal5[0] = nArg2;
    Object_14357EDB0_1* pLocal6 = (Object_14357EDB0_1*)((long long)pLocal4 + (long long)pLocal2);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = sub_0000000140335550((void*)24, &pLocal6[nLocal7]);
        sub_000000014357F000(pLocal8);
    }
    return pLocal6;
}
