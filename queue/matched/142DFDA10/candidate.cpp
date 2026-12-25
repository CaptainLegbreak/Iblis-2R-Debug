// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E224F0;
struct Object_142DFDA10;
struct Object_142DFDA10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141CD01F0(void*);   // 0x0000000141CD01F0
bool sub_0000000142331B90(void*);   // 0x0000000142331B90
void* sub_0000000142D9DF70();   // 0x0000000142D9DF70
bool sub_0000000142E224F0(Object_142E224F0*);   // 0x0000000142E224F0

// 0x0000000142DFDA10
bool sub_0000000142DFDA10(Object_142DFDA10* pArg1)
{
    return (sub_0000000142331B90(&pArg1->n00) && sub_0000000142331B90(&pArg1->n18) && sub_0000000141CD01F0(&pArg1->n28)) || !(!sub_0000000142E224F0((Object_142E224F0*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF70(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_Exec_Texcoords::Empty", 305, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
