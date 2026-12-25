// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140352C50(void*);   // 0x0000000140352C50
void* sub_0000000142BAF260(void*, void*);   // 0x0000000142BAF260
void* sub_0000000142C36430(void*);   // 0x0000000142C36430
void* sub_0000000142C36A00(void*);   // 0x0000000142C36A00
void* sub_00000001430DF750(void*, void*, void*, void*, int);   // 0x00000001430DF750
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C58080
void* sub_0000000142C58080(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(224);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = *(void**)sub_0000000142C36A00(pArg4);
        void* pLocal4 = sub_0000000142C36430(pArg3);
        void* pLocal5 = sub_0000000140352C50(pArg2);
        pLocal2 = sub_00000001430DF750(pLocal1, pLocal5, pLocal4, pLocal3, 0);
    }
    else
        pLocal2 = nullptr;
    sub_0000000142BAF260(pArg1, pLocal2);
    return pArg1;
}
