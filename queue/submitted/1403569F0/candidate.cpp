// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403609E0(void*);   // 0x00000001403609E0
void sub_0000000141599B80(void*, void*);   // 0x0000000141599B80

// 0x00000001403569F0
void sub_00000001403569F0(void** pArg1)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_00000001403609E0(pArg1);
        void* pLocal2 = *pArg1;
        sub_0000000141599B80(pLocal1, pLocal2);
    }
}
