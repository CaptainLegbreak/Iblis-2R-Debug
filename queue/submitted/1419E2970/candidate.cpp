// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419E2970;
struct Object_1419E2970
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
    void* _unk0x10[1];
};

void sub_000000014037FA90(unsigned char*, unsigned char*, unsigned char);   // 0x000000014037FA90
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140509600(void*, void*, void*, void*);   // 0x0000000140509600

// 0x00000001419E2970
void* sub_00000001419E2970(long long* pArg1, long long nArg2, void* pArg3)
{
    long long nLocal1 = nArg2 - *pArg1;
    Object_1419E2970 tLocal2;
    sub_0000000140509600(pArg1, &tLocal2, (void*)nArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140381E10(pArg3);
        sub_000000014037FA90(tLocal2.p08, (unsigned char*)pLocal5, nLocal4);
    }
    else
        *tLocal2.p00 = *(unsigned char*)sub_0000000140381E10(pArg3);
    return (void*)(*pArg1 + nLocal1);
}
