// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143524EE0(void*, void*);   // 0x0000000143524EE0
void sub_0000000143525090(void*, int);   // 0x0000000143525090
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435252E0(void*, void*);   // 0x00000001435252E0
int sub_0000000143527140(void*);   // 0x0000000143527140

// 0x0000000143525450
void sub_0000000143525450(void* output, void* pArg2)
{
    sub_00000001435252E0(output, pArg2);
    int dataBytes = sub_0000000143527140(output);
    sub_0000000143525090(output, dataBytes);
    sub_0000000143524EE0(output, pArg2);
}
