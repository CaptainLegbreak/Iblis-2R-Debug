// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E00A0;
struct Object_1431EA780;
struct Object_1431EAE10;
struct Object_1431EA780
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1431EAE10
{
    char _unk0x00[0x3C8];
    unsigned char n3C8;                     // 0x3C8
};

void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_00000001430E00A0(Object_1430E00A0*, void*);   // 0x00000001430E00A0
void sub_00000001431EAE10(Object_1431EAE10*);   // 0x00000001431EAE10

// 0x00000001431EA780
void* sub_00000001431EA780(Object_1431EAE10* pArg1, Object_1431EA780* pArg2)
{
    sub_00000001431EAE10(pArg1);
    Object_1430E00A0* pLocal1 = (Object_1430E00A0*)sub_0000000142CA8E20(&pArg1->n3C8);
    sub_00000001430E00A0(pLocal1, &pArg2->n348);
    return sub_0000000142CA1AA0(&pArg1->n3C8, nullptr);
}
