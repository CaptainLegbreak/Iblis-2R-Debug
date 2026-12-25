// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1457BED00)(void*, void*);
struct Object_1457BED00;
struct Object_1457BED00
{
    char _unk0x00[0x10];
    Fn_1457BED00 p10;                       // 0x10
};

void* sub_00000001457AA500(void*);   // 0x00000001457AA500

// 0x00000001457BED00
void sub_00000001457BED00(Object_1457BED00*** pArg1, void* pArg2)
{
    Object_1457BED00** pLocal1 = *pArg1;
    Fn_1457BED00 pLocal2 = (**pArg1)->p10;
    void* pLocal3 = sub_00000001457AA500(pArg2);
    pLocal2(pLocal1, pLocal3);
}
