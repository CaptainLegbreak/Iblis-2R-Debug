// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001405DED50(void*, unsigned char, unsigned char);   // 0x00000001405DED50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001453124B0
void* sub_00000001453124B0(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    sub_00000001405DED50(&tLocal1, 47, 92);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
