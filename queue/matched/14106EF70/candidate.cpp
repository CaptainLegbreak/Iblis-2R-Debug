// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106EF70;
struct Object_14106EF70_1;
struct Object_14106EF70_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14106EF70
{
    void* _unk0x00[5];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void* sub_00000001410604D0(void*, void*);   // 0x00000001410604D0
void sub_0000000141065C70(void*);   // 0x0000000141065C70
bool sub_000000014106BFE0(void*, void*);   // 0x000000014106BFE0
void* sub_000000014106F460(void*);   // 0x000000014106F460

// 0x000000014106EF70
bool sub_000000014106EF70(Object_14106EF70_1* pArg1, void* pArg2)
{
    Object_14106EF70 tLocal1;
    void* pLocal2 = sub_00000001410604D0(&tLocal1, sub_000000014106F460(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_000000014106BFE0(pLocal2, pLocal3);
    sub_0000000141065C70(&tLocal1);
    return bLocal4;
}
