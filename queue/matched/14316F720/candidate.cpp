// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316F720;
struct Object_14316F720_1;
struct sub_0000000142E6F140_Object;
struct Object_14316F720_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
};
struct Object_14316F720
{
    char _unk0x00[0x60];
    Object_14316F720_1 t60;                 // 0x60
};

unsigned char* sub_0000000142E6E5B0(sub_0000000142E6F140_Object*);   // 0x0000000142E6E5B0

// 0x000000014316F720
void sub_000000014316F720(Object_14316F720* pArg1, sub_0000000142E6F140_Object* pArg2)
{
    pArg1->t60 = *(Object_14316F720_1*)sub_0000000142E6E5B0(pArg2);
}
