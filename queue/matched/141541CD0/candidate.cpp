// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141541CD0;
struct Object_141541CD0_1;
struct Object_141541CD0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141541CD0
{
    char _unk0x00[0x550];
};

void* sub_000000014151EF50(void*);   // 0x000000014151EF50
void* sub_000000014152B950(void*, void*);   // 0x000000014152B950
void sub_000000014152CF50(void*);   // 0x000000014152CF50
void* sub_000000014152D180(void*, void*);   // 0x000000014152D180
void* sub_000000014152E170(void*, void*);   // 0x000000014152E170
void* sub_0000000141539400(void*);   // 0x0000000141539400
void sub_000000014153D0D0(void*);   // 0x000000014153D0D0

// 0x0000000141541CD0
void sub_0000000141541CD0(Object_141541CD0_1* pArg1, void* pArg2)
{
    Object_141541CD0 tLocal1;
    sub_000000014152B950(&tLocal1, sub_000000014151EF50(sub_0000000141539400(&pArg1->n48)));
    void* pLocal2 = sub_000000014151EF50(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_000000014152D180(sub_000000014152E170(pLocal3, pArg2), pLocal2);
    sub_000000014153D0D0(&pArg1->n48);
    sub_000000014152CF50(&tLocal1);
}
