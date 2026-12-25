// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448300B0;
struct Object_1448300B0
{
    void* _unk0x00[4];
};

void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144830190(void*, void*, void*, void*);   // 0x0000000144830190
void* sub_00000001448375A0(void*);   // 0x00000001448375A0
void sub_000000014483B720(void*, void*);   // 0x000000014483B720

// 0x00000001448300B0
void sub_00000001448300B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1448300B0 tLocal1;
    sub_00000001448375A0(&tLocal1);
    sub_000000014483B720(&tLocal1, pArg3);
    sub_0000000144830190(pArg1, pArg2, &tLocal1, sub_0000000144817620(pArg4));
    sub_0000000143C9A1B0(&tLocal1);
}
