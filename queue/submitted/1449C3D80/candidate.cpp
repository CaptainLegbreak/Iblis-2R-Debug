// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C3D80;
struct Object_1449C3D80_1;
struct Object_1449C3D80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};
struct Object_1449C3D80
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* sub_00000001449CD730(void*, void*);   // 0x00000001449CD730
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110
void* sub_0000000144DDB8C0(void*, void*);   // 0x0000000144DDB8C0

// 0x00000001449C3D80
void* sub_00000001449C3D80(Object_1449C3D80* pArg1, Object_1449C3D80_1* pArg2)
{
    Object_1449C3D80* pLocal1 = pArg1;
    sub_00000001449CF110(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n30;
    sub_00000001449CD730(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n58;
    sub_0000000144DDB8C0(pLocal3, &pArg2->n58);
    return pArg1;
}
