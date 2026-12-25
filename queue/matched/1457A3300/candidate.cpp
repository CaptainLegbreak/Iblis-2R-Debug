// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143C235D0(void*);   // 0x0000000143C235D0
void* sub_0000000143CB8FA0(void*);   // 0x0000000143CB8FA0
void* sub_0000000143DD07E0(void*, void*);   // 0x0000000143DD07E0

// 0x00000001457A3300
void* sub_00000001457A3300(void* pArg1, void* pArg2)
{
    void** pLocal1 = (void**)sub_0000000143CB8FA0(pArg1);
    sub_0000000143DD07E0(pArg2, &pLocal1[sub_0000000143C235D0(pArg1)]);
    return pArg2;
}
