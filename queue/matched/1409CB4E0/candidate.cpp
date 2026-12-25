// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409CB4E0;
struct Object_1409CB4E0_1;
struct Object_1409CB4E0_1
{
    char _unk0x00[0x781];
};
struct Object_1409CB4E0
{
    Object_1409CB4E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_000000014093ED90(void*, void*, unsigned char);   // 0x000000014093ED90
void sub_000000014094F290(void*);   // 0x000000014094F290
void* sub_00000001409BF610(void*, void*, void*, unsigned char);   // 0x00000001409BF610

// 0x00000001409CB4E0
void sub_00000001409CB4E0(Object_1409CB4E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF610(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093ED90(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_000000014094F290(pArg1);
}
