// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448BE7A0;
struct Object_1448BE7A0_1;
struct Object_1448BE7A0_1
{
    char _unk0x00[0x28];
};
struct Object_1448BE7A0
{
    void* _unk0x00[18];
};

extern char g_0000000148FED36F[];   // 0x0000000148FED36F
extern char g_0000000148FED38F[];   // 0x0000000148FED38F
void sub_00000001448BE900(void*, void*, void*, void*, void*);   // 0x00000001448BE900
void* sub_00000001448BEE30(void*, void*);   // 0x00000001448BEE30
void* sub_00000001448BF9B0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001448BF9B0
void* sub_00000001448BFD60(void*);   // 0x00000001448BFD60
void sub_00000001448C06C0(void*);   // 0x00000001448C06C0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144D66E10(int, void*, void*, void*);   // 0x0000000144D66E10

// 0x00000001448BE7A0
void sub_00000001448BE7A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1448BE7A0 tLocal1;
    Object_1448BE7A0* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001448BFD60(pArg4);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_00000001448BE900;
    Object_1448BE7A0_1 tLocal6;
    sub_00000001448BEE30(&tLocal6, sub_00000001448BF9B0(pLocal2, &pLocal5, &pLocal4, g_0000000148FED36F, g_0000000148FED38F, pArg2, pLocal3));
    sub_0000000144D66E10(sub_0000000144A13080(pArg1), pArg3, pArg2, &tLocal6);
    sub_00000001448C06C0(&tLocal6);
}
