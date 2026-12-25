// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF5320;
struct Object_143DF5320_1;
struct Object_143DF5320_1
{
    void* _unk0x00[2];
};
struct Object_143DF5320
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

void* sub_0000000143DF6070(void*, void*);   // 0x0000000143DF6070
void* sub_0000000143DF6880(void*);   // 0x0000000143DF6880
void sub_0000000143DF6F60(void*);   // 0x0000000143DF6F60

// 0x0000000143DF5320
void sub_0000000143DF5320(Object_143DF5320* pArg1, void* pArg2)
{
    pArg1->n48 = 1;
    Object_143DF5320_1 tLocal1;
    sub_0000000143DF6070(&pArg1->n40, sub_0000000143DF6880(&tLocal1));
    sub_0000000143DF6F60(&tLocal1);
}
