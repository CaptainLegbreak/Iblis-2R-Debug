// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144990D30;
struct Object_144990D30_1;
struct Object_144990D30_1
{
    char _unk0x00[0x28];
};
struct Object_144990D30
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143D41890(void*, void*);   // 0x0000000143D41890
void sub_000000014498D2C0(void*, void*);   // 0x000000014498D2C0
void* sub_000000014499C3C0(void*, void*);   // 0x000000014499C3C0
void* sub_00000001449C4CA0(void*, void*);   // 0x00000001449C4CA0

// 0x0000000144990D30
void sub_0000000144990D30(Object_144990D30* pArg1, void* pArg2)
{
    sub_0000000143D41890(&pArg1->n2A8, sub_0000000143C84C70(pArg2));
    Object_144990D30_1 tLocal1;
    void* pLocal2;
    sub_000000014499C3C0(&tLocal1, *(void**)sub_00000001449C4CA0(&pLocal2, pArg1));
    sub_000000014498D2C0(pArg1, &tLocal1);
    sub_0000000140C8B890(&tLocal1);
}
