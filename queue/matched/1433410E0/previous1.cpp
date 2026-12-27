// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433410E0;
struct Object_1433410E0
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};

void* sub_00000001432F6BD0(void*, void*, int);   // 0x00000001432F6BD0

// 0x00000001433410E0
void* sub_00000001433410E0(Object_1433410E0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001432F6BD0(pArg1->p68, pArg2, nArg3);
    return pArg2;
}
