// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483CF70;
struct Object_14483CF70_1;
struct Object_14483CF70_1
{
    char _unk0x00[0x28];
};
struct Object_14483CF70
{
    void* _unk0x00[3];
};

void sub_00000001416FDD60(void*);   // 0x00000001416FDD60
void* sub_0000000143D4BDE0(void*);   // 0x0000000143D4BDE0
void* sub_0000000143D4C0E0(void*);   // 0x0000000143D4C0E0
void* sub_0000000143DA7BB0(void*);   // 0x0000000143DA7BB0
void* sub_000000014483FCF0(void*, void*, unsigned char, void*);   // 0x000000014483FCF0
void sub_0000000144A59440(void*, void*);   // 0x0000000144A59440

// 0x000000014483CF70
void sub_000000014483CF70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14483CF70 tLocal1;
    sub_0000000143DA7BB0(&tLocal1);
    void* pLocal2 = sub_000000014483FCF0(pArg1, pArg2, 1, &tLocal1);
    void* pLocal3 = pArg3;
    Object_14483CF70_1* pLocal4 = (Object_14483CF70_1*)sub_0000000143D4BDE0(pLocal3);
    for (Object_14483CF70_1* pLocal5 = (Object_14483CF70_1*)sub_0000000143D4C0E0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14483CF70_1* pLocal6 = pLocal4;
        sub_0000000144A59440(pLocal2, pLocal6);
    }
    sub_00000001416FDD60(&tLocal1);
}
