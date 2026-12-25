// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E22360;
struct Object_142DFD8A0;
struct Object_142DFD8A0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                  // 0x88
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141CD0240(void*);   // 0x0000000141CD0240
bool sub_0000000142331B90(void*);   // 0x0000000142331B90
bool sub_00000001423B4C70(void*);   // 0x00000001423B4C70
void* sub_0000000142D9DF60();   // 0x0000000142D9DF60
bool sub_0000000142E22360(Object_142E22360*);   // 0x0000000142E22360

// 0x0000000142DFD8A0
bool sub_0000000142DFD8A0(Object_142DFD8A0* pArg1)
{
    return (sub_0000000141CD0240(&pArg1->n48) && sub_0000000141CD0240(&pArg1->n58) && sub_00000001423B4C70(&pArg1->n68) && sub_0000000142331B90(&pArg1->n78) && sub_00000001423B4C70(&pArg1->n88)) || !(!sub_0000000142E22360((Object_142E22360*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF60(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_ribbon_cpu.h", (void*)"PopcornFX::Drawers::CRibbon_Exec_Positions::Empty", 278, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
