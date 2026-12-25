// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F8FE0;
struct Object_1457F8FE0
{
    char _unk0x00[0x10];
};

void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_000000014039A340(void*, void*);   // 0x000000014039A340
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0
void* sub_0000000140A19810(void*, void*);   // 0x0000000140A19810

// 0x00000001457F8FE0
void* sub_00000001457F8FE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = *(void**)sub_0000000140600BA0(pArg2);
    Object_1457F8FE0 tLocal2;
    void* pLocal3 = sub_0000000140A19810(&tLocal2, &pLocal1);
    sub_000000014039A340(pLocal3, pArg1);
    sub_0000000140386F50(&tLocal2);
    return pArg1;
}
