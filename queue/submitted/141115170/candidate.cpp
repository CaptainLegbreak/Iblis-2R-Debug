// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090E3B0;

void sub_00000001406BFE40(void*, void*);   // 0x00000001406BFE40
void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
int sub_0000000140A2A010(void*);   // 0x0000000140A2A010
bool sub_00000001410E3C30(void*, void*);   // 0x00000001410E3C30
bool sub_00000001410E3CD0(void*, void*);   // 0x00000001410E3CD0
void* sub_00000001410ED550(void*);   // 0x00000001410ED550
void* sub_00000001410EDA30(void*);   // 0x00000001410EDA30
void* sub_00000001410EE1F0(void*);   // 0x00000001410EE1F0

// 0x0000000141115170
int sub_0000000141115170(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140A2A010(sub_000000014090E3B0((Object_14090E3B0*)pArg2));
    void* pLocal2 = pArg3;
    int* pLocal3 = (int*)sub_00000001410EE1F0(pLocal2);
    void* pLocal4 = sub_00000001410ED550(pLocal2);
    void* pLocal5 = sub_00000001410EDA30(pLocal2);
    if (nLocal1 != *pLocal3 && !sub_00000001410E3C30(pLocal5, &nLocal1))
        return 1;
    if (sub_00000001410E3CD0(pLocal4, &pArg2))
        return 1;
    sub_00000001406BFE40(pLocal4, &pArg2);
    return 1;
}
