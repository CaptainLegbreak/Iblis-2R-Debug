// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F59E0;
struct Object_1431F59E0_1;
struct Object_1431F59E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1431F59E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001431F1F90(void*, void*);   // 0x00000001431F1F90
void* sub_00000001431F54D0(void*);   // 0x00000001431F54D0

// 0x00000001431F59E0
void* sub_00000001431F59E0(Object_1431F59E0* pArg1, void* pArg2)
{
    return sub_00000001431F1F90(&pArg1->n08, &((Object_1431F59E0_1*)sub_00000001431F54D0(pArg2))->n08);
}
