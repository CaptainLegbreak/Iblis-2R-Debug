// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306C7D0;
struct Object_14306C7D0_1;
struct Object_14306C7D0_1
{
    void* p00;                              // 0x00
    Object_14306C7D0* p08;                  // 0x08
};
struct Object_14306C7D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000142B6C010(void*);   // 0x0000000142B6C010
void* sub_000000014306A900(void*, void*, void*);   // 0x000000014306A900
void* sub_000000014306D8F0(void*, void*);   // 0x000000014306D8F0
void* sub_000000014306D960(void*);   // 0x000000014306D960
void sub_000000014306E160(void*);   // 0x000000014306E160
void sub_0000000143071200(void*, void*);   // 0x0000000143071200
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014306C7D0
void* sub_000000014306C7D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(160);
    Object_14306C7D0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000142B6C010(pArg3);
        void* pLocal4 = sub_0000000140472B30(pArg2);
        pLocal2 = (Object_14306C7D0*)sub_000000014306A900(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14306C7D0* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_14306C7D0_1 tLocal7;
    sub_000000014306D960(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000143071200(&tLocal7, pLocal6);
    sub_000000014306D8F0(pArg1, &tLocal7);
    sub_000000014306E160(&tLocal7);
    return pArg1;
}
