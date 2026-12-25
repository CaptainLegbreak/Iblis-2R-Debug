// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052FCF0;
struct Object_141276030;
struct Object_141276030
{
    char _unk0x00[0x80];
};

void* sub_0000000141265640(void*);   // 0x0000000141265640
void* sub_00000001412C1000(void*, void*);   // 0x00000001412C1000
void sub_00000001412CE470(void*);   // 0x00000001412CE470
Object_14052FCF0* sub_00000001412D1500(Object_14052FCF0*, Object_14052FCF0*);   // 0x00000001412D1500

// 0x0000000141276030
void sub_0000000141276030(Object_14052FCF0* pArg1, Object_14052FCF0* pArg2)
{
    Object_141276030 tLocal1;
    sub_00000001412C1000(&tLocal1, sub_0000000141265640(pArg1));
    sub_00000001412D1500(pArg1, (Object_14052FCF0*)sub_0000000141265640(pArg2));
    sub_00000001412D1500(pArg2, (Object_14052FCF0*)sub_0000000141265640(&tLocal1));
    sub_00000001412CE470(&tLocal1);
}
