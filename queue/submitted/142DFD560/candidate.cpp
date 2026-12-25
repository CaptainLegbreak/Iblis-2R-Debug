// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E21C40;
struct Object_142DFD560;
struct Object_142DFD560
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142D9DFB0();   // 0x0000000142D9DFB0
bool sub_0000000142DFCD60(void*);   // 0x0000000142DFCD60
bool sub_0000000142DFCDB0(void*);   // 0x0000000142DFCDB0
bool sub_0000000142E21C40(Object_142E21C40*);   // 0x0000000142E21C40

// 0x0000000142DFD560
bool sub_0000000142DFD560(Object_142DFD560* pArg1)
{
    return (sub_0000000142DFCD60(&pArg1->n00) && sub_0000000142DFCDB0(&pArg1->n10)) || !(!sub_0000000142E21C40((Object_142E21C40*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DFB0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_mesh_cpu.h", (void*)"PopcornFX::Drawers::CMesh_Exec_CopyField::Empty", 150, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
