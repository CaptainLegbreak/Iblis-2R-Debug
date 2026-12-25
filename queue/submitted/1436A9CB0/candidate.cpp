// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9CB0;
struct Object_1436A9CB0_1;
struct Object_1436A9CB0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_1436A9CB0* p20;                  // 0x20
};
struct Object_1436A9CB0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

char const* sub_00000001436D3A00(int, void const*, char*, unsigned long long);   // 0x00000001436D3A00

// 0x00000001436A9CB0
void sub_00000001436A9CB0(Object_1436A9CB0_1* pArg1, unsigned char* pArg2, void* pArg3)
{
    do
    {
    } while (0);
    pArg2[0] = 0;
    void* pLocal1;
    Object_1436A9CB0* pLocal2;
    switch (pArg1->n04)
    {
    case 2:
        pLocal2 = pArg1->p20;
        pLocal1 = &pLocal2->n04;
        sub_00000001436D3A00(pArg1->n04, (void const*)pLocal1, (char*)pArg2, (unsigned long long)pArg3);
    }
}
