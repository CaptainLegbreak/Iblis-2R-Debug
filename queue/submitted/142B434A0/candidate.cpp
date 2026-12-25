// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141532420;
struct Object_142B434A0;
struct Object_142B434A0
{
    char _unk0x00[0xBA0];
    unsigned char nBA0;                     // 0xBA0
};

void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414DE170(void*);   // 0x00000001414DE170
void* sub_00000001414F7F70(void*, void*, void*, int);   // 0x00000001414F7F70
void* sub_0000000141532420(Object_141532420*);   // 0x0000000141532420
void sub_0000000142B59520(void*, void*);   // 0x0000000142B59520

// 0x0000000142B434A0
void sub_0000000142B434A0(Object_142B434A0** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141532420((Object_141532420*)sub_000000014149D1E0());
    void* pLocal2;
    sub_00000001414F7F70(pLocal1, &pLocal2, pArg2, 1);
    void* pLocal3 = &pLocal2;
    void* pLocal4 = &(*pArg1)->nBA0;
    sub_0000000142B59520(pLocal4, pLocal3);
    sub_00000001414DE170(&pLocal2);
}
