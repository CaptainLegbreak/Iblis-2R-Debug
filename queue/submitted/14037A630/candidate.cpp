// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037A630;
struct Object_14037A630_1;
struct Object_14037A630_1
{
    void* _unk0x00[3];
};
struct Object_14037A630
{
    void* _unk0x00[3];
};

bool sub_0000000140387E80(void*, void*);   // 0x0000000140387E80
void* sub_0000000140396150(void*, void*);   // 0x0000000140396150
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014037A630
bool sub_000000014037A630(void* pArg1, void* pArg2)
{
    Object_14037A630 tLocal1;
    void* pLocal2 = sub_0000000140396150(pArg1, &tLocal1);
    Object_14037A630_1 tLocal3;
    void* pLocal4 = sub_0000000140396150(pArg2, &tLocal3);
    return sub_0000000140387E80(pLocal2, pLocal4);
}
