// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449916A0;
struct Object_1449916A0_1;
struct Object_1449916A0_2;
struct Object_1449916A0_2
{
    char _unk0x00[0x28];
};
struct Object_1449916A0_1
{
    void* _unk0x00[6];
};
struct Object_1449916A0
{
    char _unk0x00[0x28];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_000000014499AB00(void*, void*);   // 0x000000014499AB00
void* sub_00000001449C3300(void*, void*, void*);   // 0x00000001449C3300
void sub_00000001449D3C70(void*);   // 0x00000001449D3C70
void sub_00000001449FE830(void*, void*);   // 0x00000001449FE830
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void* sub_0000000144DD8340(void*);   // 0x0000000144DD8340
void sub_0000000144DD8390(void*);   // 0x0000000144DD8390
void sub_0000000144DF8240(int, void*, void*, void*);   // 0x0000000144DF8240

// 0x00000001449916A0
void sub_00000001449916A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1449916A0 tLocal1;
    sub_0000000144DD8340(&tLocal1);
    if (pArg3)
        sub_00000001449FE830(&tLocal1, pArg3);
    Object_1449916A0_1 tLocal2;
    Object_1449916A0_1* pLocal3 = &tLocal2;
    Object_1449916A0_2 tLocal4;
    sub_000000014499AB00(&tLocal4, sub_00000001449C3300(pLocal3, pArg1, pArg2));
    void* pLocal5 = sub_0000000143CDABB0(sub_000000014480D3B0(pArg1));
    int nLocal6 = sub_0000000144A13080(pArg1);
    sub_0000000144DF8240(nLocal6, pLocal5, &tLocal1, &tLocal4);
    sub_00000001449D3C70(&tLocal4);
    sub_0000000144DD8390(&tLocal1);
    sub_0000000140C8B890(pArg2);
}
