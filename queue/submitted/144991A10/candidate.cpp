// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144991A10;
struct Object_144991A10_1;
struct sub_000000014033A950_Object;
struct Object_144991A10_1
{
    char _unk0x00[0x28];
};
struct Object_144991A10
{
    char _unk0x00[0x3B8];
    unsigned char n3B8;                     // 0x3B8
    char _unk0x3B9[0x7];
    unsigned char n3C0;                     // 0x3C0
    char _unk0x3C1[0x17];
    unsigned char n3D8;                     // 0x3D8
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_00000001449C1B50(void*, void*);   // 0x00000001449C1B50
void* sub_00000001449F4600(void*);   // 0x00000001449F4600
void sub_00000001449F4EC0(void*);   // 0x00000001449F4EC0
void* sub_00000001449F5D00(void*);   // 0x00000001449F5D00

// 0x0000000144991A10
void sub_0000000144991A10(Object_144991A10* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n3B8);
    sub_00000001449C1B50(&pArg1->n3D8, &pArg1->n3C0);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    void* pLocal2 = &pArg1->n3D8;
    Object_144991A10_1* pLocal3 = (Object_144991A10_1*)sub_00000001449F4600(pLocal2);
    for (Object_144991A10_1* pLocal4 = (Object_144991A10_1*)sub_00000001449F5D00(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_144991A10_1* pLocal5 = pLocal3;
        sub_000000014038C0B0(pLocal5);
    }
    sub_00000001449F4EC0(&pArg1->n3D8);
}
