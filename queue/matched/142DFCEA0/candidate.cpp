// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E21530;
struct Object_142DFCEA0;
struct Object_142DFCEA0
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142D9DF10();   // 0x0000000142D9DF10
bool sub_0000000142DFCD60(void*);   // 0x0000000142DFCD60
bool sub_0000000142E21530(Object_142E21530*);   // 0x0000000142E21530

// 0x0000000142DFCEA0
bool sub_0000000142DFCEA0(Object_142DFCEA0* pArg1)
{
    return sub_0000000142DFCD60(&pArg1->n00) || !(!sub_0000000142E21530((Object_142E21530*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF10(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_Exec_CopyField::Empty", 195, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
