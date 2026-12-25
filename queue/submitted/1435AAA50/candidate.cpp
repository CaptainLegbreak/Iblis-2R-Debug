// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AAA50;
struct Object_1435AAA50
{
    void* _unk0x00[3];
};

void sub_000000014356C3B0(void*);   // 0x000000014356C3B0
void* sub_000000014356C420(void*);   // 0x000000014356C420
void* sub_000000014356C690(void*, void*);   // 0x000000014356C690
void* sub_00000001435AA6E0(void*, int, void*, int, int);   // 0x00000001435AA6E0

// 0x00000001435AAA50
unsigned char sub_00000001435AAA50(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = pArg1;
    Object_1435AAA50 tLocal2;
    sub_00000001435AA6E0(sub_000000014356C420(sub_000000014356C690(pLocal1, &tLocal2)), nArg2, pArg3, nArg4, nArg5);
    sub_000000014356C3B0(&tLocal2);
    return 1;
}
