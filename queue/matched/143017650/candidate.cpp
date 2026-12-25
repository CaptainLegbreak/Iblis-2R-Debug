// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143017650)(void*, void*, int);
struct Object_143017650;
struct Object_143017650
{
    void* _unk0x00[3];
};

void* sub_0000000141062A10(void*, void*);   // 0x0000000141062A10
void* sub_00000001410EB160(void*);   // 0x00000001410EB160
void* sub_0000000143017170(void*);   // 0x0000000143017170
void* sub_00000001430171A0(void*);   // 0x00000001430171A0

// 0x0000000143017650
void sub_0000000143017650(Fn_143017650 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000143017170(pArg2);
    Fn_143017650 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_00000001410EB160(pArg4);
    Object_143017650 tLocal4;
    Object_143017650* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000141062A10(pLocal5, sub_00000001430171A0(pArg3));
    pLocal2(pLocal1, pLocal6, nLocal3);
}
