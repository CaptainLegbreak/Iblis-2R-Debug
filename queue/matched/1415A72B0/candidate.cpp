// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A72B0;
struct Object_1415A72B0_1;
struct sub_00000001415A7360_Node;
struct Object_1415A72B0_1
{
    char _unk0x00[0x30];
};
struct Object_1415A72B0
{
    char _unk0x00[0x10];
    sub_00000001415A7360_Node* p10;         // 0x10
    Object_1415A72B0_1* p18;                // 0x18
    int n20;                                // 0x20
};

int sub_00000001415A7360(sub_00000001415A7360_Node*);   // 0x00000001415A7360

// 0x00000001415A72B0
void* sub_00000001415A72B0(Object_1415A72B0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->p10 ? sub_00000001415A7360(pArg1->p10) : 0;
    if (nArg2 < nLocal1)
    {
        sub_00000001415A7360_Node* pLocal2 = pArg1->p10;
        return sub_00000001415A72B0((Object_1415A72B0*)pLocal2, nArg2);
    }
    else if (nArg2 - nLocal1 < pArg1->n20)
        return &pArg1->p18[nArg2 - nLocal1];
    else
        return nullptr;
}
