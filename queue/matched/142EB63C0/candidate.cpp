// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB63C0;
struct Object_142EB63C0_1;
struct Object_142EB63C0_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_142EB63C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_000000014119CF40(void*, void*);   // 0x000000014119CF40
void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void sub_00000001441E8B20(void*, void*, void*);   // 0x00000001441E8B20

// 0x0000000142EB63C0
unsigned char sub_0000000142EB63C0(Object_142EB63C0_1* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014119CF40(pArg2, nullptr))
        return 0;
    Object_142EB63C0* pLocal1 = (Object_142EB63C0*)sub_000000014154ACA0(sub_0000000141384520(pArg2));
    if (!pLocal1)
        return 0;
    int nLocal2 = -1;
    sub_00000001441E8B20(pLocal1, pArg3, &nLocal2);
    if (nLocal2 < 0 || nLocal2 >= pLocal1->n08)
        return 0;
    pArg1->n30 = nLocal2;
    return 1;
}
