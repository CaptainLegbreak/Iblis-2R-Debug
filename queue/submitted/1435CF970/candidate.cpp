// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435CF970;
struct Object_1435CF970
{
    void* _unk0x00[3];
};

void sub_000000014358C540(void*);   // 0x000000014358C540
void* sub_000000014358CA10(void*);   // 0x000000014358CA10
void* sub_000000014358DC30(void*, void*);   // 0x000000014358DC30
void sub_00000001435CF9D0(void*, void*, int);   // 0x00000001435CF9D0

// 0x00000001435CF970
void sub_00000001435CF970(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    Object_1435CF970 tLocal2;
    sub_000000014358DC30(pLocal1, &tLocal2);
    sub_00000001435CF9D0(sub_000000014358CA10(&tLocal2), pArg2, nArg3);
    sub_000000014358C540(&tLocal2);
}
