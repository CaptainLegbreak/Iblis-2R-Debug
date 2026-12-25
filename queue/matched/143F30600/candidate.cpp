// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F30600;
struct Object_143F30600_1;
struct Object_143F30600_1
{
    void* p00;                              // 0x00
    Object_143F30600* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_143F30600
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143F2FAD0(void*, void*);   // 0x0000000143F2FAD0
void* sub_0000000143F30550(void*);   // 0x0000000143F30550
void* sub_0000000143F30FB0(void*, void*);   // 0x0000000143F30FB0
void* sub_0000000143F31020(void*);   // 0x0000000143F31020
void sub_0000000143F316E0(void*);   // 0x0000000143F316E0
void sub_0000000143F34910(void*, void*);   // 0x0000000143F34910

// 0x0000000143F30600
void* sub_0000000143F30600(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(88);
    Object_143F30600* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143F30550(pArg2);
        pLocal2 = (Object_143F30600*)sub_0000000143F2FAD0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_143F30600* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_143F30600_1 tLocal6;
    sub_0000000143F31020(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000143F34910(&tLocal6, pLocal5);
    sub_0000000143F30FB0(pArg1, &tLocal6);
    sub_0000000143F316E0(&tLocal6);
    return pArg1;
}
