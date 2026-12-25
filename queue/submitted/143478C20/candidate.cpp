// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
char sub_0000000143476060(int);   // 0x0000000143476060
void* sub_0000000143476090(void*, void*);   // 0x0000000143476090

// 0x0000000143478C20
void* sub_0000000143478C20(void* pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1;
    if (!sub_0000000143476060(*pArg3) && pArg2)
    {
        void* pLocal2 = sub_00000001433D7BB0((void*)72);
        pLocal1 = pLocal2 ? sub_0000000143476090(pLocal2, pArg2) : nullptr;
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}
