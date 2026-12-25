// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452DD8C0;
struct Object_1452DD8C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0

// 0x00000001452DD8C0
void* sub_00000001452DD8C0(Object_1452DD8C0** pArg1, int nArg2)
{
    if (nArg2 < 10)
        sub_00000001403BD1A0(&(*pArg1)->n10, (void*)"0");
    void* pLocal1 = &(*pArg1)->n10;
    return sub_0000000140A1BFF0(pLocal1, nArg2);
}
