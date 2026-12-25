// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_14313AFD0)(void*, void*, int, int, int, void*);
struct Object_14313AFD0;
struct Object_14313AFD0_1;
struct sub_0000000142E707A0_Record;
struct Object_14313AFD0_1
{
    char _unk0x00[0x100];
    Fn_14313AFD0 p100;                      // 0x100
};
struct Object_14313AFD0
{
    void sub_000000014313AFD0();
    void* p00;                              // 0x00
    void* m_selectedSurface;                // 0x08
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_14313AFD0_1** p10;               // 0x10
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
int sub_00000001430940B0(void*);   // 0x00000001430940B0

// 0x000000014313AFD0
void Object_14313AFD0::sub_000000014313AFD0()
{
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug\\debug_surface_view.cpp"
    D2_ASSERT(m_selectedSurface);
    void* pLocal1 = *(void**)sub_0000000142CC8F90(this->m_selectedSurface);
    Object_14313AFD0_1** pLocal2 = sub_0000000142B782F0()->p10;
    Fn_14313AFD0 pLocal3 = (*pLocal2)->p100;
    int nLocal4 = sub_00000001430940B0(&pLocal1);
    void* pLocal5 = this->p00;
    pLocal3(pLocal2, pLocal5, 0, 0, nLocal4, &pLocal1);
}
