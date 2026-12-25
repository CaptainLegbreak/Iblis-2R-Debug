// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143E2A240)(void*, int, void*, void*);
struct Object_143E2A240;
struct Object_143E2A240
{
    void* _unk0x00[4];
};

void* sub_00000001403B5580(void*);   // 0x00000001403B5580
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000143E29EE0(void*);   // 0x0000000143E29EE0
void* sub_0000000143E29F40(void*);   // 0x0000000143E29F40

// 0x0000000143E2A240
void sub_0000000143E2A240(Fn_143E2A240 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_0000000143E29EE0(pArg2);
    Fn_143E2A240 pLocal2 = pArg1;
    Object_143E2A240 tLocal3;
    Object_143E2A240* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001405D8E20(pLocal4, sub_00000001403B5580(pArg5));
    void* pLocal6 = sub_0000000143E29F40(pArg4);
    int nLocal7 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal7, pLocal6, pLocal5);
}
