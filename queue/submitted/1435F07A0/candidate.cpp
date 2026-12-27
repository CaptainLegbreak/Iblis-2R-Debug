// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x00000001435F07A0
void* sub_00000001435F07A0(void* dst, void* dstLen, int result)
{
    void* str = sub_00000001435F0750(result);
    return bcStrCopy(dst, dstLen, str);
}
