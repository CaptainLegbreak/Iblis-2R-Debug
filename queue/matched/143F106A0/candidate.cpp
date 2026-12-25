// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F106A0;
struct Object_143F106A0_1;
struct Object_143F106A0_2;
struct Object_143F106A0_3;
struct Object_143F106A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F106A0_1
{
    char _unk0x00[0x4];
};
struct Object_143F106A0_3
{
    Object_143F106A0_1 t00;                 // 0x00
};
struct Object_143F106A0
{
    Object_143F106A0_1 t00;                 // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000143F10B10(void*);   // 0x0000000143F10B10

// 0x0000000143F106A0
void* sub_0000000143F106A0(Object_143F106A0* pArg1, Object_143F106A0_2* pArg2)
{
    pArg1->t00 = ((Object_143F106A0_3*)sub_0000000143F10B10(pArg2))->t00;
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(&pArg2->n08);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    return pArg1;
}
