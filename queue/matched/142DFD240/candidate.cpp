// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DFD240;
struct Object_142DFD240
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142D9DF50();   // 0x0000000142D9DF50
bool sub_0000000142DFCD60(void*);   // 0x0000000142DFCD60
int sub_0000000142E12920(void*);   // 0x0000000142E12920
bool sub_0000000142E218F0(void*);   // 0x0000000142E218F0

// 0x0000000142DFD240
bool sub_0000000142DFD240(Object_142DFD240* pArg1)
{
    return sub_0000000142DFCD60(&pArg1->n00) || !(!sub_0000000142E218F0(pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF50(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_Exec_AdditionalField::Empty", 230, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true) || !sub_0000000142E12920(pArg1);
}
