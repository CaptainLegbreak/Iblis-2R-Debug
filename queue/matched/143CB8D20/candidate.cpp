// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143CB8850(void*, void*);   // 0x0000000143CB8850
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CB88F0(void*, void*);   // 0x0000000143CB88F0
void* sub_0000000143CB8FA0(void*);   // 0x0000000143CB8FA0
int sub_0000000143CB8FC0(void*);   // 0x0000000143CB8FC0

// 0x0000000143CB8D20
void* sub_0000000143CB8D20(void* pArg1, void* pArg2)
{
    void** pLocal1 = (void**)sub_0000000143CB8FA0(pArg1);
    void* pLocal2;
    sub_0000000143CB8850(pArg2, sub_0000000143CB88F0(&pLocal2, &pLocal1[sub_0000000143CB8FC0(pArg1)]));
    return pArg2;
}
