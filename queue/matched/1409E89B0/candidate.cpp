// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc
{
    char _unk0x00[0x388];
    void* p388;                             // 0x388
};

extern char g_0000000149E91440[];   // 0x0000000149E91440
extern char g_0000000149E914E0[];   // 0x0000000149E914E0
void sub_00000001409F3200(void*, void*);   // 0x00000001409F3200
void sub_00000001409F3240(void*, void*);   // 0x00000001409F3240

// 0x00000001409E89B0
void sub_00000001409E89B0(D2DynamicPathStrc* pArg1)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    if (pLocal1->p388)
        sub_00000001409F3240(g_0000000149E914E0, pLocal1->p388);
    sub_00000001409F3200(g_0000000149E91440, pLocal1);
}
