// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140346B10;
struct Object_140346B10_1;
struct Object_140346B10_2;
struct Object_140346B10_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140346B10_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140346B10
{
    void* _unk0x00[3];
};

void* sub_0000000140343D10(void*, void*, int);   // 0x0000000140343D10

// 0x0000000140346B10
bool sub_0000000140346B10(Object_140346B10_2* pArg1)
{
    Object_140346B10 tLocal1;
    Object_140346B10_1 tLocal2;
    tLocal2 = *(Object_140346B10_1*)sub_0000000140343D10(&tLocal1, &pArg1->n00, 0);
    return !tLocal2.p00;
}
