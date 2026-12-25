// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E2A310)(void*, int, void*, void*, void*);
struct Object_143E2A310;
struct Object_143E2A310_1;
struct Object_143E2A310_2;
struct Object_143E2A310_2
{
    void* _unk0x00[3];
};
struct Object_143E2A310_1
{
    char _unk0x00[0x28];
};
struct Object_143E2A310
{
    void* _unk0x00[6];
};

void* sub_00000001403B5580(void*);   // 0x00000001403B5580
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000143E26960(void*, void*);   // 0x0000000143E26960
void* sub_0000000143E29EE0(void*);   // 0x0000000143E29EE0
void* sub_0000000143E29F10(void*);   // 0x0000000143E29F10
void* sub_0000000143E29F40(void*);   // 0x0000000143E29F40
void* sub_0000000143E2ACA0(void*, void*);   // 0x0000000143E2ACA0
void sub_0000000143E2CC10(void*);   // 0x0000000143E2CC10

// 0x0000000143E2A310
void sub_0000000143E2A310(Fn_143E2A310 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = *(void**)sub_0000000143E29EE0(pArg2);
    Fn_143E2A310 pLocal2 = pArg1;
    Object_143E2A310 tLocal3;
    Object_143E2A310* pLocal4 = &tLocal3;
    Object_143E2A310_1 tLocal5;
    sub_0000000143E26960(&tLocal5, sub_0000000143E2ACA0(pLocal4, sub_0000000143E29F10(pArg6)));
    Object_143E2A310_2 tLocal6;
    Object_143E2A310_2* pLocal7 = &tLocal6;
    void* pLocal8 = sub_00000001405D8E20(pLocal7, sub_00000001403B5580(pArg5));
    void* pLocal9 = sub_0000000143E29F40(pArg4);
    int nLocal10 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal10, pLocal9, pLocal8, &tLocal5);
    sub_0000000143E2CC10(&tLocal5);
}
