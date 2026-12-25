// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432A8720;
struct Object_1432A8720_1;
struct Object_1432A8720_1
{
    char _unk0x00[0x2];
};
struct Object_1432A8720
{
    void* p00;                              // 0x00
    Object_1432A8720_1 t08;                 // 0x08
};

void* sub_00000001432ABD40(void*);   // 0x00000001432ABD40
void* sub_00000001432ABD80(void*);   // 0x00000001432ABD80

// 0x00000001432A8720
void* sub_00000001432A8720(Object_1432A8720* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = *(void**)sub_00000001432ABD40(pArg2);
    pArg1->t08 = *(Object_1432A8720_1*)sub_00000001432ABD80(pArg3);
    return pArg1;
}
