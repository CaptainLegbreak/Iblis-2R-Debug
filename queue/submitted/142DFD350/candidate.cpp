// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E21A80;
struct Object_142DFD350;
struct Object_142DFD350
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
bool sub_0000000141CD01F0(void*);   // 0x0000000141CD01F0
void* sub_0000000142D9DF40();   // 0x0000000142D9DF40
bool sub_0000000142DFCC70(void*);   // 0x0000000142DFCC70
bool sub_0000000142DFCCC0(void*);   // 0x0000000142DFCCC0
bool sub_0000000142DFCD10(void*);   // 0x0000000142DFCD10
bool sub_0000000142E21A80(Object_142E21A80*);   // 0x0000000142E21A80

// 0x0000000142DFD350
bool sub_0000000142DFD350(Object_142DFD350* pArg1)
{
    return (sub_0000000142DFCD10(&pArg1->n00) && sub_0000000142DFCC70(&pArg1->n10) && sub_0000000141CD01F0(&pArg1->n20) && sub_0000000142DFCCC0(&pArg1->n30) && sub_0000000141CD01F0(&pArg1->n40) && sub_0000000142DFCD10(&pArg1->n50) && sub_0000000142DFCD10(&pArg1->n60)) || !(!sub_0000000142E21A80((Object_142E21A80*)pArg1) ? (sub_0000000141A7AC00(sub_0000000142D9DF40(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\draw_requests\\rh_copystream_cpu.h", (void*)"PopcornFX::Drawers::CCopyStream_Exec_Billboard_Std::Empty", 166, (void*)"Valid()", (void*)"Valid()", (void*)"Valid()") ? (__debugbreak(), false) : false) : true);
}
