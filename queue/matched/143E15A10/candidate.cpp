// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E15A10;
struct Object_143E15A10_1;
struct Object_143E15A10_2;
struct Object_143E18F20_Arg3;
struct Object_143E18F20_Arg3
{
    char _unk0x00[0x10];
};
struct Object_143E15A10_2
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_143E15A10_1
{
    void* _unk0x00[2];
};
struct Object_143E15A10
{
    void* _unk0x00[2];
};

void* sub_0000000140828B00(void*);   // 0x0000000140828B00
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
bool sub_0000000143E18F20(void*, void*, Object_143E18F20_Arg3);   // 0x0000000143E18F20
void* sub_0000000143E1A0A0(void*, void*, void*);   // 0x0000000143E1A0A0
void* sub_0000000143E1E100(void*);   // 0x0000000143E1E100
void* sub_0000000143E1E4C0(void*);   // 0x0000000143E1E4C0

// 0x0000000143E15A10
bool sub_0000000143E15A10(Object_143E15A10_2* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    void* pLocal4;
    void* pLocal5 = sub_0000000140828B00(sub_0000000140E95480(&pLocal3, sub_00000001408A7A40(pLocal2, &pLocal4)));
    Object_143E15A10 tLocal6;
    Object_143E15A10_1 tLocal7;
    tLocal7 = *(Object_143E15A10_1*)sub_0000000143E1A0A0(&tLocal6, pArg2, &pLocal5);
    Object_143E15A10_1 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = sub_0000000143E1E4C0(&pArg1->nD0);
    void* pLocal10 = sub_0000000143E1E100(&pArg1->nD0);
    return sub_0000000143E18F20(pLocal10, pLocal9, *(Object_143E18F20_Arg3*)(&tLocal8));
}
