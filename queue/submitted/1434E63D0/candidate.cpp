// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434E63D0;
struct Object_1434E63D0
{
    void* _unk0x00[2];
};

void* sub_00000001434DA330(void*, void*);   // 0x00000001434DA330
bool sub_00000001434DC640(void*, void*);   // 0x00000001434DC640
void* sub_00000001434E6450(void*, void*, void*);   // 0x00000001434E6450

// 0x00000001434E63D0
void* sub_00000001434E63D0(void* pArg1, void* pArg2, void* first, void* last)
{
    while (sub_00000001434DC640(&first, &last))
    {
        Object_1434E63D0 tLocal1;
        first = *(void**)sub_00000001434E6450(pArg1, &tLocal1, first);
    }
    sub_00000001434DA330(pArg2, last);
    return pArg2;
}
