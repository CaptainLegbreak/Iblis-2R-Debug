// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1419FE0C0)(void*, float);
struct Object_1419FE0C0;
struct Object_1419FE0C0
{
    char _unk0x00[0x10];
    Fn_1419FE0C0 p10;                       // 0x10
};

void* sub_00000001419FDCF0(void*);   // 0x00000001419FDCF0

// 0x00000001419FE0C0
void sub_00000001419FE0C0(float** pArg1, void* pArg2)
{
    Object_1419FE0C0** pLocal1 = (Object_1419FE0C0**)sub_00000001419FDCF0(pArg2);
    Fn_1419FE0C0 pLocal2 = (*pLocal1)->p10;
    float fLocal3 = **pArg1;
    pLocal2(pLocal1, fLocal3);
}
