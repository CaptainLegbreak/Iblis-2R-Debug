// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CEAD00;
struct Object_143CEAD00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CF1D70(void*);   // 0x0000000143CF1D70
void* sub_0000000143CF2170(void*, void*, unsigned char);   // 0x0000000143CF2170
void* sub_0000000143D03980(void*);   // 0x0000000143D03980
void* sub_0000000143D04C30(void*);   // 0x0000000143D04C30
void sub_0000000143D052F0(void*, void*);   // 0x0000000143D052F0

// 0x0000000143CEAD00
void* sub_0000000143CEAD00(Object_143CEAD00* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143CF1D70(pArg1);
    void* pLocal1 = sub_0000000143D04C30(pArg2);
    pArg1->p00 = pLocal1;
    void* pLocal2 = operator new(32);
    void* pLocal3;
    if (pLocal2)
    {
        unsigned char nLocal4 = *(unsigned char*)sub_0000000143D03980(pArg2);
        pLocal3 = sub_0000000143CF2170(pLocal2, pLocal1, nLocal4);
    }
    else
        pLocal3 = nullptr;
    pArg1->p08 = pLocal3;
    sub_0000000143D052F0(pArg1, pLocal1);
    return pArg1;
}
