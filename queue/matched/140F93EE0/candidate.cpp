// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F93EE0;
struct Object_140F93EE0_1;
struct Object_140F93EE0_2;
struct Object_140F93EE0_2
{
    char _unk0x00[0x20];
};
struct Object_140F93EE0_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140F93EE0
{
    char _unk0x00[0x310];
};

void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x0000000140F93EE0
void sub_0000000140F93EE0(Object_140F93EE0_1* pArg1, void* pArg2)
{
    Object_140F93EE0 tLocal1;
    sub_0000000140485370(&tLocal1, *pArg1->p00, (void*)"d2s");
    void* pLocal2 = sub_0000000141999910(pArg2, &tLocal1, 0);
    int nLocal3 = (int)sub_000000014054A7C0(sub_000000014049A420(pArg1->p08));
    void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(pArg1->p08));
    sub_00000001419FA850(pLocal2, pLocal4, nLocal3);
    Object_140F93EE0_2 tLocal5;
    Object_140F93EE0_2* pLocal6 = &tLocal5;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal6, pArg1->p10), 1);
}
