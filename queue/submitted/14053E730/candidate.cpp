// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053E730;
struct Object_14053E730_1;
struct Object_14053E730_1
{
    char _unk0x00;
};
struct Object_14053E730
{
    char _unk0x00[0x110];
};

int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_000000014378ED50(void*);   // 0x000000014378ED50
void* sub_000000014378F020(void*);   // 0x000000014378F020

// 0x000000014053E730
void sub_000000014053E730(void* pArg1)
{
    sub_000000014378F020(pArg1);
    Object_14053E730 tLocal1;
    unsigned char* pLocal2 = (unsigned char*)sub_000000014378ED50(&tLocal1);
    if (pLocal2)
        *pLocal2 = 0;
    Object_14053E730_1 tLocal3 = {};
    sub_0000000140549820(&tLocal3, &tLocal1);
}
