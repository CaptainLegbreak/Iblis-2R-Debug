// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E06F0;
struct Object_1451E06F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001451E1E80(void*, void*);   // 0x00000001451E1E80
void sub_00000001451E1F40(void*, void*, void*, void*);   // 0x00000001451E1F40
void sub_00000001451E2090(void*, void*, void*);   // 0x00000001451E2090
void* sub_00000001451E2100(void*);   // 0x00000001451E2100
void* sub_00000001451E2360(void*, void*, void*, unsigned char);   // 0x00000001451E2360
void* sub_00000001451E2450(void*, void*, void*, void*);   // 0x00000001451E2450
void sub_00000001451E24C0();   // 0x00000001451E24C0
void* sub_00000001451E2510(void*, void*);   // 0x00000001451E2510
void sub_00000001451E2610(void*, void*, void*);   // 0x00000001451E2610
void* sub_00000001451E2930(void*);   // 0x00000001451E2930

// 0x00000001451E06F0
void sub_00000001451E06F0(Object_1451E06F0* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_00000001451E2930(pArg1))
        sub_00000001451E24C0();
    Object_1451E06F0* pLocal1 = pArg1;
    long long* pLocal2 = (long long*)(&pLocal1->n08);
    long long* pLocal3 = (long long*)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001451E1E80(pArg1, (void*)nArg2);
    void* pLocal6 = sub_00000001451E2100(pArg1);
    long long nLocal7 = (long long)sub_00000001451E2510(pLocal6, pLocal5);
    long long nLocal8 = nLocal7 + nLocal4;
    long long nLocal9 = nLocal8;
    if (0 != 1)
    {
        nLocal9 = (long long)sub_00000001451E2360(pArg1, (void*)nLocal8, (void*)(nArg2 - nLocal4), *pArg3);
        sub_00000001451E2450(pArg1, (void*)*pLocal2, (void*)*pLocal3, (void*)nLocal7);
    }
    else if (0)
    {
        sub_00000001451E2090(pArg1, (void*)nLocal8, (void*)nLocal9);
        void* pLocal10 = sub_00000001451E2100(pArg1);
        sub_00000001451E2610(pLocal10, (void*)nLocal7, pLocal5);
    }
    sub_00000001451E1F40(pArg1, (void*)nLocal7, (void*)nArg2, pLocal5);
}
