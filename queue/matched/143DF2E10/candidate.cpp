// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF2E10;
struct Object_143DF2E10_1;
struct Object_143DF2E10_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143DF2E10
{
    void* _unk0x00[2];
};

void* sub_0000000143DF3610(void*, void*);   // 0x0000000143DF3610
void* sub_0000000143DF3D10(void*);   // 0x0000000143DF3D10
void sub_0000000143DF4250(void*);   // 0x0000000143DF4250

// 0x0000000143DF2E10
void sub_0000000143DF2E10(Object_143DF2E10_1* pArg1, void* pArg2)
{
    Object_143DF2E10 tLocal1;
    sub_0000000143DF3610(&pArg1->n40, sub_0000000143DF3D10(&tLocal1));
    sub_0000000143DF4250(&tLocal1);
}
