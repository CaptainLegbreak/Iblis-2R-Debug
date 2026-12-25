// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A2F80;
struct Object_1406A31C0;
struct Object_1406A31C0_1;
struct Object_1406A42A0;
struct Object_1406A31C0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_1406A31C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x23];
    unsigned char n28;                      // 0x28
};

void* sub_00000001406A2EE0(void*);   // 0x00000001406A2EE0
void* sub_00000001406A2EF0(void*);   // 0x00000001406A2EF0
void* sub_00000001406A2F10(void*, void*, void*);   // 0x00000001406A2F10
void* sub_00000001406A2F80(Object_1406A2F80*);   // 0x00000001406A2F80
void* sub_00000001406A42A0(Object_1406A42A0*, unsigned char*);   // 0x00000001406A42A0

// 0x00000001406A31C0
void* sub_00000001406A31C0(Object_1406A31C0* pArg1, Object_1406A31C0_1* pArg2)
{
    pArg1->n00 = 0;
    void* pLocal1 = sub_00000001406A2EF0(&pArg1->n04);
    void* pLocal2 = sub_00000001406A2F80((Object_1406A2F80*)(&pArg2->n68));
    void* pLocal3 = sub_00000001406A2EE0(&pArg2->n68);
    sub_00000001406A2F10(pLocal3, pLocal2, pLocal1);
    Object_1406A42A0* pLocal4 = (Object_1406A42A0*)(&pArg1->n28);
    unsigned char nLocal5 = 255;
    sub_00000001406A42A0(pLocal4, &nLocal5);
    return pArg1;
}
