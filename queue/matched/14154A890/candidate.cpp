// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154A890;
struct Object_14154A890_1;
struct Object_14154AD30;
struct Object_14154C7C0;
struct Object_14154A890_1
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                     // 0x2A0
};
struct Object_14154A890
{
    Object_14154A890_1* p00;                // 0x00
    Object_14154AD30** p08;                 // 0x08
    void* p10;                              // 0x10
};

extern char g_0000000149A0BED8[];   // 0x0000000149A0BED8
void sub_0000000141547F30(void*, void*, void*, void*, void*);   // 0x0000000141547F30
void* sub_000000014154A470(void*);   // 0x000000014154A470
int sub_000000014154AD30(Object_14154AD30*);   // 0x000000014154AD30
int sub_000000014154C7C0(Object_14154C7C0*);   // 0x000000014154C7C0

// 0x000000014154A890
void sub_000000014154A890(Object_14154A890* pArg1, ...)
{
    void* pLocal1 = pArg1->p10;
    int nLocal2 = sub_000000014154AD30(*pArg1->p08);
    int nLocal3 = sub_000000014154C7C0((Object_14154C7C0*)sub_000000014154A470(&pArg1->p00->n2A0));
    sub_0000000141547F30(g_0000000149A0BED8, &nLocal3, &nLocal2, pLocal1, (void*)"The number of verts in the built cloth driver object mismatch the driver mesh, did you build data?");
}
