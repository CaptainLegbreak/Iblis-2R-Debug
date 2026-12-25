// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403C3220(void*);   // 0x00000001403C3220
// iblis: differs the result is used here
void* sub_00000001403C3F70(void*);   // 0x00000001403C3F70

// 0x00000001403C4730
void* sub_00000001403C4730(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg2);
    D2Value1414FAA90Strc(pArg1, sub_00000001403C3220(sub_00000001403C3F70(&tLocal1)));
    FreeBuffer(tLocal1);
    return pArg1;
}
