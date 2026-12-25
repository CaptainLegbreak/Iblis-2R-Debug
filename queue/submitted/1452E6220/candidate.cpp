// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452E6220;
struct Object_1452E6220_1;
struct Object_1452E6220_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1452E6220
{
    void* _unk0x00[2];
};

void sub_00000001452E6E50(void*, void*);   // 0x00000001452E6E50
void* sub_00000001452E7100(void*, void*);   // 0x00000001452E7100

// 0x00000001452E6220
void sub_00000001452E6220(Object_1452E6220_1* pArg1, int nArg2)
{
    Object_1452E6220 tLocal1;
    sub_00000001452E6E50(&pArg1->n50, sub_00000001452E7100(&tLocal1, &nArg2));
}
