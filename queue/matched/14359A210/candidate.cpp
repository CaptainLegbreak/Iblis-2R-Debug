// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Allocator;
struct Object_14359A210;
struct Object_14359A210_1;
struct Object_1435DBF50;
struct Object_14359A210_1
{
    char _unk0x00[0x60];
};
struct Object_14359A210
{
    char _unk0x00[0x60];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* sub_00000001435DBF50(Object_1435DBF50*);   // 0x00000001435DBF50

// 0x000000014359A210
void* sub_000000014359A210(Allocator* pArg1, long long nArg2, void* pArg3, int nArg4)
{
    long long nLocal1 = 8;
    Object_14359A210* pLocal2 = (Object_14359A210*)sub_0000000140343850((void*)8, (void*)nLocal1);
    Object_14359A210* pLocal3 = &pLocal2[nArg2];
    long long* pLocal4 = (long long*)sub_0000000143532A10(pArg1, (unsigned long long)pLocal3, nLocal1, (char const*)pArg3, nArg4);
    if (!pLocal4)
        return nullptr;
    long long* pLocal5 = pLocal4;
    pLocal5[0] = nArg2;
    Object_14359A210_1* pLocal6 = (Object_14359A210_1*)((long long)pLocal4 + (long long)pLocal2);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nArg2; ++nLocal7)
    {
        Object_1435DBF50* pLocal8 = (Object_1435DBF50*)sub_0000000140335550((void*)96, &pLocal6[nLocal7]);
        sub_00000001435DBF50(pLocal8);
    }
    return pLocal6;
}
