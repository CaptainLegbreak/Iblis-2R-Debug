// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451493C0;
struct Object_1451493C0_1;
struct Object_1451493C0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_1451493C0_1
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};

void* sub_0000000145148520(void*);   // 0x0000000145148520
void sub_0000000145149E20(void*, void*, void*);   // 0x0000000145149E20

// 0x00000001451493C0
void sub_00000001451493C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1451493C0_1* pLocal1 = (Object_1451493C0_1*)pArg5;
    void* pLocal2 = &((Object_1451493C0*)sub_0000000145148520(&pLocal1->nE8))->n80;
    sub_0000000145149E20(pLocal2, pArg2, (void*)((long long)pArg3 * (long long)pArg4));
}
