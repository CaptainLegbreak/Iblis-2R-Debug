// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AC460;
struct Object_1434AC460
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_000000014B07A138[];   // 0x000000014B07A138
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143421A90(void*, void*, void*, void*, void*);   // 0x0000000143421A90
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143422300();   // 0x0000000143422300
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_000000014346C830(void*, void*);   // 0x000000014346C830

// 0x00000001434AC460
void* sub_00000001434AC460(Object_1434AC460* pArg1)
{
    void* pLocal1;
    sub_0000000143424F60(&pLocal1, g_000000014B07A138);
    if (pArg1->p10)
    {
        void* pLocal2 = pArg1->p10;
        sub_0000000143424FD0(&pLocal1);
        return pLocal2;
    }
    int nLocal3 = 0;
    void* pLocal4 = sub_000000014346C830(pArg1->p08, &nLocal3);
    Object_1434AC460* pLocal5 = pArg1;
    void* pLocal6 = sub_00000001433D7BB0((void*)224);
    pLocal5->p10 = pLocal6 ? sub_0000000143421A90(pLocal6, pLocal4, nullptr, nullptr, nullptr) : nullptr;
    void* pLocal7 = pLocal5->p10 ? pLocal5->p10 : sub_0000000143422300();
    void* pLocal8 = pLocal7;
    sub_0000000143424FD0(&pLocal1);
    return pLocal8;
}
