// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144801CD0;
struct Object_144801CD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001447F5A90(void*, void*);   // 0x00000001447F5A90
void* sub_00000001448023B0(void*);   // 0x00000001448023B0

// 0x0000000144801CD0
void* sub_0000000144801CD0(Object_144801CD0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)136, pArg2);
    void* pLocal2 = sub_00000001448023B0(&pArg1->n08);
    return sub_00000001447F5A90(pLocal1, pLocal2);
}
