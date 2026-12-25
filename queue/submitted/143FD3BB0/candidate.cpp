// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD3BB0;
struct Object_143FD3BB0_1;
struct Object_143FD3BB0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_143FD3BB0
{
    char _unk0x00[0x58];
};

void* sub_0000000143FB6FD0(void*, void*, unsigned char);   // 0x0000000143FB6FD0
void* sub_0000000143FB7D70(void*);   // 0x0000000143FB7D70
void* sub_0000000143FD1440(void*, void*);   // 0x0000000143FD1440
void* sub_0000000143FD3CA0(void*, void*, void*, void*);   // 0x0000000143FD3CA0

// 0x0000000143FD3BB0
void* sub_0000000143FD3BB0(Object_143FD3BB0** pArg1, Object_143FD3BB0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_143FD3BB0_1 tLocal2;
    sub_0000000143FD3CA0(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000143FB7D70(pArg3);
        sub_0000000143FB6FD0(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        sub_0000000143FD1440(tLocal2.p00, sub_0000000143FB7D70(pArg3));
    return &(*pArg1)[nLocal1];
}
