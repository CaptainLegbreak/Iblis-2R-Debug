// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14486F220;
struct Object_14486F220_1;
struct Object_14486F220_1
{
    char _unk0x00[0x28];
};
struct Object_14486F220
{
    void* _unk0x00[14];
};

extern char g_0000000148FCF9F1[];   // 0x0000000148FCF9F1
extern char g_0000000148FCF9F2[];   // 0x0000000148FCF9F2
void sub_000000014486F7C0(void*, void*, void*, void*, void*);   // 0x000000014486F7C0
void* sub_0000000144871A40(void*, void*);   // 0x0000000144871A40
void* sub_00000001448758C0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001448758C0
void* sub_00000001448764F0(void*);   // 0x00000001448764F0
void sub_0000000144879960(void*);   // 0x0000000144879960
bool sub_0000000144879F60(void*);   // 0x0000000144879F60
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144D1DD30(int, void*, void*, void*);   // 0x0000000144D1DD30

// 0x000000014486F220
void sub_000000014486F220(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_0000000144879F60(pArg3))
        return;
    Object_14486F220 tLocal1;
    Object_14486F220* pLocal2 = &tLocal1;
    void* pLocal3 = sub_00000001448764F0(pArg3);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_000000014486F7C0;
    Object_14486F220_1 tLocal6;
    sub_0000000144871A40(&tLocal6, sub_00000001448758C0(pLocal2, &pLocal5, &pLocal4, g_0000000148FCF9F1, g_0000000148FCF9F2, pArg2, pLocal3));
    sub_0000000144D1DD30(sub_0000000144A13080(pArg1), pArg2, &tLocal6, nullptr);
    sub_0000000144879960(&tLocal6);
}
