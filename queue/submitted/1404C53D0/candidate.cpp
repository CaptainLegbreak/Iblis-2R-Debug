// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404C53D0;
struct Object_1404C53D0
{
    char _unk0x00[0x18];
};

void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0
void* sub_00000001404C82D0(void*, void*);   // 0x00000001404C82D0
void sub_00000001404C8680(void*);   // 0x00000001404C8680
void sub_00000001404CE200(void*, void*);   // 0x00000001404CE200
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404C53D0
void* sub_00000001404C53D0(void* pArg1, void* pArg2)
{
    Object_1404C53D0 tLocal1;
    void* pLocal2 = sub_00000001404C82D0(&tLocal1, sub_00000001404C74F0(pArg2));
    sub_00000001404CE200(pLocal2, pArg1);
    sub_00000001404C8680(&tLocal1);
    return pArg1;
}
