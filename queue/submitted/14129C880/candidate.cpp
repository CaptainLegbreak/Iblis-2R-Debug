// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14129C880;
struct Object_14129C880
{
    char _unk0x00;
};

void* sub_00000001406D6DF0(void*);   // 0x00000001406D6DF0
void* sub_00000001406D77E0(void*);   // 0x00000001406D77E0
void* sub_000000014119F680(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014119F680
void* sub_00000001411E9F10(void*);   // 0x00000001411E9F10
void* sub_00000001411F4080(void*);   // 0x00000001411F4080
void* sub_00000001411F4C50(void*);   // 0x00000001411F4C50

// 0x000000014129C880
void* sub_000000014129C880(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_14129C880 tLocal1 = {};
    void* pLocal2 = sub_00000001406D6DF0(pArg1);
    void* pLocal3 = sub_00000001411E9F10(pArg1);
    void* pLocal4 = sub_00000001411F4080(pArg1);
    void* pLocal5 = sub_00000001411F4C50(pArg1);
    void* pLocal6 = sub_00000001406D77E0(pArg1);
    sub_000000014119F680(&tLocal1, pArg2, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg2;
}
