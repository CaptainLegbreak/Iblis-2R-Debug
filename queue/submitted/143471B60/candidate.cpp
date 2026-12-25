// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_0000000143471B00(int);   // 0x0000000143471B00
void* sub_0000000143472980(void*, void*, void*);   // 0x0000000143472980
void* sub_0000000143473F70(void*, void*, void*);   // 0x0000000143473F70
void sub_00000001434744D0(void*);   // 0x00000001434744D0
char sub_0000000143474AB0(int);   // 0x0000000143474AB0
void* sub_0000000143475450(void*);   // 0x0000000143475450

// 0x0000000143471B60
void* sub_0000000143471B60(void* pArg1, int* pArg2)
{
    if (sub_0000000143471B00(*pArg2))
        return nullptr;
    int* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001433D7BB0((void*)48);
    void* pLocal3;
    sub_0000000143473F70(&pLocal3, pLocal2 ? sub_0000000143472980(pLocal2, pArg1, pArg2) : nullptr, pLocal1);
    void* pLocal4 = sub_0000000143474AB0(*pArg2) ? sub_0000000143475450(&pLocal3) : nullptr;
    sub_00000001434744D0(&pLocal3);
    return pLocal4;
}
