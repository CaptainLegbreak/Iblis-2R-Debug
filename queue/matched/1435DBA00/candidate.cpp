// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435DBA00;
struct Object_1435DBA00_1;
struct Object_1435DBA00_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435DBA00
{
    char _unk0x00[0x100];
};

void* sub_00000001435DBB20(void*, void*);   // 0x00000001435DBB20
void sub_00000001435EFD40(void*, void*, int);   // 0x00000001435EFD40

// 0x00000001435DBA00
void sub_00000001435DBA00(Object_1435DBA00_1* pArg1, void* pArg2)
{
    Object_1435DBA00 tLocal1;
    void* pLocal2 = sub_00000001435DBB20(&tLocal1, pArg2);
    sub_00000001435EFD40(&pArg1->n08, &tLocal1, (int)pLocal2);
}
