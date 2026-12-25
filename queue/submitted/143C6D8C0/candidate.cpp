// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object;
struct Object_143C6D8C0;
struct Object_143C6D8C0_1;
struct Object_143C6D8C0_2;
struct Object_143C6D8C0_3;
struct Object_143C6D8C0_3
{
    char _unk0x00[0x10];
};
struct Object_143C6D8C0_2
{
    char _unk0x00[0x10];
};
struct Object_143C6D8C0_1
{
    char _unk0x00[0x10];
};
struct Object_143C6D8C0
{
    char _unk0x00[0x10];
};
struct Object
{
    char _unk0x00[0x30];
};

void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020
void sub_0000000143C6DB90(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90
void* sub_0000000143C780E0(void*, void*);   // 0x0000000143C780E0

// 0x0000000143C6D8C0
void sub_0000000143C6D8C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, unsigned char nArg8)
{
    Object_143C6D8C0 tLocal1;
    Object_143C6D8C0* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000140601020(pLocal2, &pArg6);
    Object_143C6D8C0_1 tLocal4;
    Object_143C6D8C0_1* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140601020(pLocal5, &pArg5);
    Object_143C6D8C0_2 tLocal7;
    Object_143C6D8C0_2* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140601020(pLocal8, &pArg4);
    Object tLocal10;
    sub_0000000140600F20(&tLocal10);
    Object_143C6D8C0_3 tLocal11;
    Object_143C6D8C0_3* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000143C780E0(pLocal12, &pArg3);
    sub_0000000143C6DB90(pArg1, pArg2, pLocal13, &tLocal10, pLocal9, pLocal6, pLocal3, pArg7, nArg8);
    sub_00000001403A6F00(&tLocal10);
}
