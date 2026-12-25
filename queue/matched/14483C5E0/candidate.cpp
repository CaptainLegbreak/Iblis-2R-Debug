// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483C5E0;
struct Object_14483C5E0_1;
struct Object_14483C5E0_1
{
    char _unk0x00[0x28];
};
struct Object_14483C5E0
{
    void* _unk0x00[3];
};

void* sub_0000000143D4BE00(void*);   // 0x0000000143D4BE00
void* sub_0000000143D4C100(void*);   // 0x0000000143D4C100
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_000000014483C470(void*, void*, void*);   // 0x000000014483C470
void* sub_000000014484D0A0(void*);   // 0x000000014484D0A0
void* sub_0000000144853020(void*);   // 0x0000000144853020
void sub_0000000144854CA0(void*);   // 0x0000000144854CA0
bool sub_0000000144A27290(void*, void*);   // 0x0000000144A27290

// 0x000000014483C5E0
void sub_000000014483C5E0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14483C5E0 tLocal1;
    sub_0000000144853020(&tLocal1);
    void* pLocal2 = pArg2;
    Object_14483C5E0_1* pLocal3 = (Object_14483C5E0_1*)sub_0000000143D4BE00(pLocal2);
    for (Object_14483C5E0_1* pLocal4 = (Object_14483C5E0_1*)sub_0000000143D4C100(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14483C5E0_1* pLocal5 = pLocal3;
        void* pLocal6 = sub_000000014484D0A0(&tLocal1);
        sub_0000000144A27290(pLocal5, pLocal6);
    }
    sub_000000014483C470(pArg1, &tLocal1, sub_0000000144817620(pArg3));
    sub_0000000144854CA0(&tLocal1);
}
