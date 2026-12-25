// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145017400;
struct Object_145017400_1;
struct Object_145017400_1
{
    unsigned char n00;                      // 0x00
};
struct Object_145017400
{
    void* _unk0x00[2];
};

void sub_0000000140BA4D10(void*, unsigned char);   // 0x0000000140BA4D10
bool sub_0000000144FCBDA0(void*, void*);   // 0x0000000144FCBDA0
void* sub_0000000145014CB0(void*);   // 0x0000000145014CB0

// 0x0000000145017400
void sub_0000000145017400(Object_145017400_1* pArg1, void* pArg2)
{
    Object_145017400 tLocal1;
    sub_0000000140BA4D10(pArg2, sub_0000000144FCBDA0(&tLocal1, sub_0000000145014CB0(&pArg1->n00)));
}
