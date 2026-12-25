// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35540;
struct Object_143E35540_1;
struct Object_143E35540_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143E35540
{
    void* _unk0x00[2];
};

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_0000000143E36000();   // 0x0000000143E36000
void* sub_0000000143E6EDB0(void*);   // 0x0000000143E6EDB0
void* sub_0000000143E7FE40(void*);   // 0x0000000143E7FE40
void sub_0000000143E82E50(void*, void*);   // 0x0000000143E82E50

// 0x0000000143E35540
void sub_0000000143E35540(Object_143E35540_1* pArg1)
{
    void* pLocal1;
    sub_00000001403EF270(&pLocal1);
    Object_143E35540 tLocal2;
    void* pLocal3;
    void* pLocal4 = sub_0000000140347B40(sub_0000000140381240(&tLocal2, sub_00000001404ED0E0(&pLocal3, &pLocal1, &pArg1->p30)));
    void* pLocal5 = sub_0000000143E7FE40(sub_0000000143E6EDB0(sub_0000000143E36000()));
    sub_0000000143E82E50(pLocal5, pLocal4);
    pArg1->p30 = pLocal1;
}
