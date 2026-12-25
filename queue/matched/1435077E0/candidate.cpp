// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435077E0;
struct Object_1435077E0_1;
struct Object_1435077E0_2;
struct Object_1435077E0_2
{
    char _unk0x00[0x4];
};
struct Object_1435077E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};
struct Object_1435077E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    Object_1435077E0_2 t30;                 // 0x30
};

void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000143509390(void*, void*);   // 0x0000000143509390
void* sub_0000000143509450(void*);   // 0x0000000143509450

// 0x00000001435077E0
void* sub_00000001435077E0(Object_1435077E0* pArg1, Object_1435077E0_1* pArg2)
{
    void* pLocal1 = nullptr;
    pArg1->p00 = sub_0000000143509390(&pArg2->n00, &pLocal1);
    String_000000014005D040(&pArg1->n08, sub_00000001403352C0(&pArg2->n08));
    pArg1->t30 = *(Object_1435077E0_2*)sub_0000000143509450(&pArg2->n30);
    return pArg1;
}
