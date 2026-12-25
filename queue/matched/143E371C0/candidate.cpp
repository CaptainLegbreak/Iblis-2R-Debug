// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E371C0;
struct Object_143E371C0_1;
struct Object_143E371C0_1
{
    char _unk0x00[0x120];
};
struct Object_143E371C0
{
    char _unk0x00[0x120];
};

void* sub_00000001403352B0(void*);   // 0x00000001403352B0
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FC060(void*, void*);   // 0x00000001403FC060
void sub_00000001403FCA90(void*);   // 0x00000001403FCA90
void sub_00000001404007A0(void*, void*);   // 0x00000001404007A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E47C10(void*, void*);   // 0x0000000143E47C10

// 0x0000000143E371C0
void* sub_0000000143E371C0(void* pArg1, void* pArg2)
{
    Object_143E371C0 tLocal1;
    sub_0000000143E47C10(&tLocal1, sub_00000001403352B0(pArg2));
    Object_143E371C0_1 tLocal2;
    void* pLocal3 = sub_00000001403FC060(&tLocal2, &tLocal1);
    sub_00000001404007A0(pLocal3, pArg1);
    sub_00000001403FCA90(&tLocal2);
    sub_0000000140386330(&tLocal1);
    return pArg1;
}
