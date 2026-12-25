// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A1D10;
struct Object_1419A1D10_1;
struct Object_1419A1D10_1
{
    void* _unk0x00[3];
};
struct Object_1419A1D10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001419A2580(void*, void*);   // 0x00000001419A2580
void* sub_00000001419A2C80(void*, void*);   // 0x00000001419A2C80
void sub_00000001419A3F50(void*);   // 0x00000001419A3F50
bool sub_00000001419A5C10(void*, void*);   // 0x00000001419A5C10

// 0x00000001419A1D10
bool sub_00000001419A1D10(Object_1419A1D10* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1419A1D10_1 tLocal1;
    void* pLocal2;
    sub_00000001419A2580(&tLocal1, sub_00000001419A2C80(&pLocal2, pArg1));
    void* pLocal3 = pArg1->p10;
    bool bLocal4 = sub_00000001419A5C10(&nArg2, pLocal3);
    sub_00000001419A3F50(&tLocal1);
    return bLocal4;
}
