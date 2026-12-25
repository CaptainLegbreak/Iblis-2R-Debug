// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144025FA0;
struct Object_144025FA0_1;
struct Object_144025FA0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_144025FA0
{
    void* _unk0x00[2];
};

void* sub_0000000144022700(void*, void*);   // 0x0000000144022700
void* sub_0000000144022A10(void*, void*, void*);   // 0x0000000144022A10
void* sub_00000001440233C0(void*, void*, void*);   // 0x00000001440233C0
void* sub_00000001440241F0(void*, void*);   // 0x00000001440241F0

// 0x0000000144025FA0
void* sub_0000000144025FA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144025FA0 tLocal1;
    Object_144025FA0_1 tLocal2;
    sub_0000000144022700(&tLocal2, sub_00000001440233C0(pArg1, &tLocal1, pArg3));
    void* pLocal3;
    void* pLocal4 = sub_00000001440241F0(&pLocal3, tLocal2.p08);
    void* pLocal5;
    void* pLocal6 = sub_00000001440241F0(&pLocal5, tLocal2.p00);
    sub_0000000144022A10(pArg2, pLocal6, pLocal4);
    return pArg2;
}
