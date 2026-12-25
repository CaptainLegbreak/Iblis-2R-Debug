// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E22160;
struct Object_142DFD670;
struct Object_142DFD670
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142D9DFA0();   // 0x0000000142D9DFA0
bool sub_0000000142DFCE00(void*);   // 0x0000000142DFCE00
bool sub_0000000142DFCE50(void*);   // 0x0000000142DFCE50
bool sub_0000000142E22160(Object_142E22160*);   // 0x0000000142E22160

// 0x0000000142DFD670
bool sub_0000000142DFD670(Object_142DFD670* pArg1)
{
    return (sub_0000000142DFCE00(&pArg1->n00) && sub_0000000142DFCE50(&pArg1->n10)) || !(!sub_0000000142E22160((Object_142E22160*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DFA0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_mesh_cpu.h", (void*)"PopcornFX::Drawers::CMesh_Exec_Matrices::Empty", 114, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
