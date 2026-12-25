// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299FC30;
struct Object_14299FC30
{
    void* _unk0x00[2];
};

void* sub_000000014298ADC0(void*);   // 0x000000014298ADC0
void sub_000000014298B380(void*);   // 0x000000014298B380
void* sub_000000014298B4E0(void*, int);   // 0x000000014298B4E0
void sub_000000014298E830(void*, int);   // 0x000000014298E830
void* sub_0000000143AE7790(void*, void*);   // 0x0000000143AE7790
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x000000014299FC30
void* sub_000000014299FC30(void* pArg1, void* pArg2)
{
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg1, -1, nullptr, 0);
    int nLocal2 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, nullptr, 0);
    Object_14299FC30 tLocal3;
    sub_000000014298ADC0(&tLocal3);
    sub_000000014298E830(&tLocal3, nLocal1 + nLocal2);
    MultiByteToWideChar(0xFDE9, 0, pArg1, -1, sub_000000014298B4E0(&tLocal3, 0), nLocal1);
    MultiByteToWideChar(0xFDE9, 0, pArg2, -1, sub_000000014298B4E0(&tLocal3, nLocal1), nLocal2);
    void* pLocal4 = sub_000000014298B4E0(&tLocal3, nLocal1);
    void* pLocal5 = sub_000000014298B4E0(&tLocal3, 0);
    void* pLocal6 = sub_0000000143AE7790(pLocal5, pLocal4);
    sub_000000014298B380(&tLocal3);
    return pLocal6;
}
