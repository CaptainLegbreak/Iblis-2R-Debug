// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F004F0;
struct Object_142F004F0
{
    void* _unk0x00[6];
};

void sub_0000000142F00580(void*, void*, void*, int, int, int, void*);   // 0x0000000142F00580
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142F00FA0(void*, void*);   // 0x0000000142F00FA0
void* sub_0000000142F01420(void*, void*);   // 0x0000000142F01420

// 0x0000000142F004F0
void sub_0000000142F004F0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_142F004F0 tLocal1;
    Object_142F004F0* pLocal2 = &tLocal1;
    void* pLocal3;
    sub_0000000142F00580(pArg1, pArg2, pArg3, nArg4, 1, nArg6, sub_0000000142F00FA0(pLocal2, sub_0000000142F01420(&pLocal3, &pArg5)));
}
