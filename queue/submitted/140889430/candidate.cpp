// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_140889430;
struct Object_140889430
{
    char _unk0x00[0x28];
};

void* sub_00000001408858D0(Object_140883B40*, void*);   // 0x00000001408858D0
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_000000014088A310(void*, void*);   // 0x000000014088A310
void* sub_000000014088A370(void*, void*);   // 0x000000014088A370
bool sub_000000014088ADE0(void*);   // 0x000000014088ADE0
void* sub_000000014088B690(void*, void*);   // 0x000000014088B690

// 0x0000000140889430
void* sub_0000000140889430(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014088ADE0(pArg3))
        sub_000000014088A370(pArg3, (void*)": ");
    Object_140889430 tLocal1;
    void* pLocal2 = sub_000000014088B690(pArg2, &tLocal1);
    sub_000000014088A310(pArg3, pLocal2);
    sub_0000000140886B70(&tLocal1);
    sub_00000001408858D0((Object_140883B40*)pArg1, pArg3);
    sub_0000000140886B70(pArg3);
    return pArg1;
}
