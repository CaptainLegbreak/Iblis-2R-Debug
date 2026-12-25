// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1416B71C0;
struct Object_1416B71C0
{
    char _unk0x00[0x678];
    unsigned char n678;                     // 0x678
};
struct Object_14041E570_1
{
    void* _unk0x00[2];
};
struct Object_14041E630
{
    void* _unk0x00[2];
};

void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_000000014040D670(void*, void*, void*);   // 0x000000014040D670
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_000000014069E380(void*);   // 0x000000014069E380
void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0
void* sub_00000001415B3CD0(void*, void*, float);   // 0x00000001415B3CD0

// 0x00000001416B71C0
void* sub_00000001416B71C0(Object_1416B71C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n678;
    Object_14041E570_1 tLocal2;
    sub_00000001415B3CD0(pLocal1, &tLocal2, sub_000000014069E380(pArg1));
    void* pLocal3;
    void* pLocal4 = sub_000000014041E570(&tLocal2, (Object_14041E570*)(&pLocal3));
    void* pLocal5;
    void* pLocal6 = sub_00000001415B0EA0(pArg1, &pLocal5);
    void* pLocal7 = sub_00000001403576C0(pLocal6, pLocal4);
    void* pLocal8 = pLocal7;
    Object_14041E630 tLocal9;
    void* pLocal10 = *(void**)sub_000000014041E630((Object_14041E630_1*)(&tLocal2), &tLocal9);
    sub_000000014040D670(pArg2, pLocal8, pLocal10);
    return pArg2;
}
