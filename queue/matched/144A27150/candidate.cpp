// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A27150;
struct Object_144A27150
{
    char _unk0x00[0x28];
};

void sub_0000000144A28090(void*, void*);   // 0x0000000144A28090
void sub_0000000144A28190(void*, void*);   // 0x0000000144A28190
void* sub_0000000144BFB8B0(void*);   // 0x0000000144BFB8B0
void sub_0000000144BFB900(void*);   // 0x0000000144BFB900
void* sub_0000000144BFB950(void*, void*);   // 0x0000000144BFB950
// iblis: differs its result is used here

// 0x0000000144A27150
void* sub_0000000144A27150(void* pArg1, int nArg2)
{
    Object_144A27150 tLocal1;
    sub_0000000144BFB8B0(&tLocal1);
    sub_0000000144A28090(&tLocal1, (void*)((long long)nArg2 << 56));
    sub_0000000144A28190(&tLocal1, nullptr);
    sub_0000000144BFB950(pArg1, &tLocal1);
    sub_0000000144BFB900(&tLocal1);
    return pArg1;
}
