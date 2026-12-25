// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C3E20;
struct Object_1449C3E20
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

void* sub_00000001449CD780(void*, void*);   // 0x00000001449CD780
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110
void* sub_0000000144DDB8C0(void*, void*);   // 0x0000000144DDB8C0

// 0x00000001449C3E20
void* sub_00000001449C3E20(Object_1449C3E20* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1449C3E20* pLocal1 = pArg1;
    sub_00000001449CF110(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    sub_00000001449CD780(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n58;
    sub_0000000144DDB8C0(pLocal3, pArg4);
    return pArg1;
}
