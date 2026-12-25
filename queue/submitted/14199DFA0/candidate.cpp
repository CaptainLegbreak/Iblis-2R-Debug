// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199DFA0;
struct Object_14199DFA0
{
    void* _unk0x00[3];
};

void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void sub_0000000140356950(void*);   // 0x0000000140356950
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_00000001419A1420(void*, void*, void*, int, unsigned char);   // 0x00000001419A1420
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419A2C40(void*, void*);   // 0x00000001419A2C40
void sub_00000001419A3CC0(void*);   // 0x00000001419A3CC0

// 0x000000014199DFA0
void* sub_000000014199DFA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141974FF0();
    Object_14199DFA0 tLocal2;
    void* pLocal3 = sub_00000001419A2C40(&tLocal2, pArg2);
    void* pLocal4;
    sub_00000001419A1420(pLocal1, &pLocal4, pLocal3, 1, 1);
    sub_00000001419A3CC0(&tLocal2);
    sub_00000001403555E0((void**)pArg1, &pLocal4);
    sub_0000000140356950(&pLocal4);
    sub_000000014041C7D0(pArg2);
    return pArg1;
}
