// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F30A80;
struct Object_142F4B5B0;
struct Object_142F30A80
{
    bool b00;                               // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_142F4B5B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
};

bool sub_00000001413AD140(void*, void*);   // 0x00000001413AD140
void sub_00000001413AD3D0(void*, void*);   // 0x00000001413AD3D0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142951490(void*, void*, float, float, float, void*, float);   // 0x0000000142951490
bool sub_0000000142F4B5B0(Object_142F4B5B0*);   // 0x0000000142F4B5B0

// 0x0000000142F30A80
void sub_0000000142F30A80(void** pArg1, int nArg2, Object_142F4B5B0* pArg3)
{
    Object_142F30A80 tLocal1;
    tLocal1.b00 = sub_0000000142F4B5B0(pArg3);
    sub_000000014294F280((void*)"Shadow Caster", (bool*)(&tLocal1));
    if (tLocal1.b00)
    {
        sub_00000001413AD3D0(pArg3, *pArg1);
        tLocal1.n04 = 0;
    }
    else
    {
        sub_00000001413AD140(pArg3, *pArg1);
        tLocal1.n04 = 0;
    }
    sub_0000000142951490((void*)"Spec Pos Offset", &pArg3->n4C, 0.1f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
    pArg3->n48 = 1;
}
