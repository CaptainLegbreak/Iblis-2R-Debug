// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403823E0;
struct Object_1403823E0
{
    char _unk0x00[0x28];
};

void* sub_0000000140380FB0(void*);   // 0x0000000140380FB0
void* sub_0000000140384370(void*, void*);   // 0x0000000140384370
void sub_0000000140386470(void*);   // 0x0000000140386470
void sub_0000000140387C20(void*, void*);   // 0x0000000140387C20

// 0x00000001403823E0
void sub_00000001403823E0(void* pArg1, void* pArg2)
{
    Object_1403823E0 tLocal1;
    sub_0000000140384370(&tLocal1, sub_0000000140380FB0(pArg1));
    sub_0000000140387C20(pArg1, sub_0000000140380FB0(pArg2));
    sub_0000000140387C20(pArg2, sub_0000000140380FB0(&tLocal1));
    sub_0000000140386470(&tLocal1);
}
