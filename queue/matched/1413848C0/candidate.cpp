// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413848C0;
struct Object_1413848C0_1;
struct Object_1413848C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1413848C0
{
    void* _unk0x00[3];
};

void* sub_00000001412A4730(void*, void*);   // 0x00000001412A4730
void* sub_00000001412C5270(void*);   // 0x00000001412C5270
// iblis: differs its result is used here
void* sub_0000000141384310(void*);   // 0x0000000141384310
void* sub_0000000141387C80(void*);   // 0x0000000141387C80

// 0x00000001413848C0
void* sub_00000001413848C0(Object_1413848C0_1* pArg1)
{
    Object_1413848C0 tLocal1;
    sub_00000001412A4730(&tLocal1, &pArg1->n00);
    sub_0000000141387C80(&tLocal1);
    void* pLocal2 = sub_0000000141384310(&tLocal1);
    sub_00000001412C5270(&tLocal1);
    return pLocal2;
    return sub_00000001412C5270(&tLocal1);
}
