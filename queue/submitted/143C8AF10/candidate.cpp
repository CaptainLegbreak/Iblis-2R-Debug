// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8AF10;
struct Object_143C8AF10_1;
struct Object_143C8AF10_1
{
    char _unk0x00[0x28];
};
struct Object_143C8AF10
{
    void* _unk0x00[5];
};

void* sub_0000000143C91530(void*, void*);   // 0x0000000143C91530
void* sub_0000000143C96FD0(void*);   // 0x0000000143C96FD0
void* sub_0000000143C98880(void*, void*);   // 0x0000000143C98880
void sub_0000000143C9A0F0(void*);   // 0x0000000143C9A0F0
void sub_0000000143D8C760(void*, void*, void*);   // 0x0000000143D8C760

// 0x0000000143C8AF10
void sub_0000000143C8AF10(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    Object_143C8AF10 tLocal2;
    Object_143C8AF10* pLocal3 = &tLocal2;
    Object_143C8AF10_1 tLocal4;
    sub_0000000143C91530(&tLocal4, sub_0000000143C98880(pLocal3, sub_0000000143C96FD0(pArg3)));
    sub_0000000143D8C760(pLocal1, pArg2, &tLocal4);
    sub_0000000143C9A0F0(&tLocal4);
}
