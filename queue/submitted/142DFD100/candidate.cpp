// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E217A0;
struct Object_142DFD100;
struct Object_142DFD100
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141CD01F0(void*);   // 0x0000000141CD01F0
bool sub_0000000142331B90(void*);   // 0x0000000142331B90
void* sub_0000000142D9DF30();   // 0x0000000142D9DF30
bool sub_0000000142E217A0(Object_142E217A0*);   // 0x0000000142E217A0

// 0x0000000142DFD100
bool sub_0000000142DFD100(Object_142DFD100* pArg1)
{
    return (sub_0000000142331B90(&pArg1->n08) && sub_0000000142331B90(&pArg1->n18) && sub_0000000141CD01F0(&pArg1->n28)) || !(!sub_0000000142E217A0((Object_142E217A0*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF30(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_billboard_cpu.h", (void*)"PopcornFX::Drawers::CBillboard_Exec_Texcoords::Empty", 270, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
