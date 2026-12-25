// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DFD780;
struct Object_142DFD780
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142D9DF90();   // 0x0000000142D9DF90
bool sub_0000000142DFCD60(void*);   // 0x0000000142DFCD60
bool sub_0000000142E221D0(void*);   // 0x0000000142E221D0

// 0x0000000142DFD780
bool sub_0000000142DFD780(Object_142DFD780* pArg1)
{
    return sub_0000000142DFCD60(&pArg1->n00) || !(!sub_0000000142E221D0(pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF90(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_Exec_CopyField::Empty", 396, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
