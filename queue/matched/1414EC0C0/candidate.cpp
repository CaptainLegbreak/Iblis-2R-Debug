// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414EC0C0;
struct Object_1414EC0C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_0000000143700300(void*, void*, void*);   // 0x0000000143700300

// 0x00000001414EC0C0
void sub_00000001414EC0C0(Object_1414EC0C0* pArg1, void* pArg2)
{
    if (pArg1->p00)
        sub_0000000143700300(pArg1->p00, pArg2, (void*)"Polytope Verts");
    if (pArg1->p08)
        sub_0000000143700300(pArg1->p08, pArg2, (void*)"Polytope Planes");
    if (pArg1->p10)
        sub_0000000143700300(pArg1->p10, pArg2, (void*)"Polytope Sub Edges");
    if (pArg1->p18)
        sub_0000000143700300(pArg1->p18, pArg2, (void*)"Polytope Face Sub Edges");
}
