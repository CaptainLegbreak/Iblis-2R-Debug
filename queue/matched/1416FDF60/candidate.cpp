// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FDF60;
struct Object_1416FDF60_1;
struct Object_1416FDF60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_1416FDF60
{
    void* _unk0x00[3];
};

bool sub_00000001416FDAC0(void*, void*);   // 0x00000001416FDAC0
void* sub_00000001416FDCB0(void*, void*);   // 0x00000001416FDCB0
void sub_00000001416FDD60(void*);   // 0x00000001416FDD60

// 0x00000001416FDF60
bool sub_00000001416FDF60(Object_1416FDF60_1* pArg1)
{
    Object_1416FDF60 tLocal1;
    sub_00000001416FDCB0(&tLocal1, &pArg1->n00);
    bool bLocal2 = pArg1->n30 && sub_00000001416FDAC0(&pArg1->n28, nullptr);
    sub_00000001416FDD60(&tLocal1);
    return bLocal2;
}
