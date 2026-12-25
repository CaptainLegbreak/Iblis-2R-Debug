// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A7570;
struct Object_1431A7570_1;
struct Object_1431A7570_1
{
    char _unk0x00[0x200];
    unsigned char n200;                     // 0x200
};
struct Object_1431A7570
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

bool PopcornPropertyGetBool(void*, int);   // 0x000000014317B8D0
void* sub_00000001431AB3D0(void*, unsigned short);   // 0x00000001431AB3D0
void* sub_00000001446CF9E0(void*);   // 0x00000001446CF9E0

// 0x00000001431A7570
void* sub_00000001431A7570(Object_1431A7570_1* pArg1, Object_1431A7570* pArg2)
{
    int nLocal1;
    int nLocal2 = *(int*)sub_00000001446CF9E0(&nLocal1);
    void* pLocal3 = pArg2->p20;
    if (PopcornPropertyGetBool(pLocal3, nLocal2))
        return sub_00000001431AB3D0(&pArg1->n200, 1);
}
