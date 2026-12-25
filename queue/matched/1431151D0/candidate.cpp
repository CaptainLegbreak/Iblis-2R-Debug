// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431151D0;
struct Object_1431151D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000143108660(void*);   // 0x0000000143108660

// 0x00000001431151D0
void* sub_00000001431151D0(Object_1431151D0* pArg1)
{
    return *(void**)sub_0000000142CC8F90(sub_0000000143108660(&pArg1->n28));
}
