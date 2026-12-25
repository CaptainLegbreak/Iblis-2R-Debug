// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F46CE0;
struct Object_142F46CE0_1;
struct Object_142F46CE0_2;
struct Object_142F46CE0_3;
struct Object_142F46CE0_4;
struct Object_142F46CE0_4
{
    void* _unk0x00[44];
};
struct Object_142F46CE0_3
{
    char _unk0x00[0xB0];
};
struct Object_142F46CE0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_142F46CE0_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_142F46CE0
{
    void* _unk0x00[19];
    short _unk0x98;
    char _unk0x9A;
};
#pragma pack(pop)

void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void* sub_0000000142F2D2D0(void*, void*);   // 0x0000000142F2D2D0
void* sub_0000000142F3B4E0(void*, void*, void*);   // 0x0000000142F3B4E0
float sub_0000000142F43D90(void*);   // 0x0000000142F43D90
void sub_0000000142F56C80(void*, void*);   // 0x0000000142F56C80

// 0x0000000142F46CE0
bool sub_0000000142F46CE0(Object_142F46CE0_1* pArg1, Object_142F46CE0_2* pArg2)
{
    Object_142F46CE0 tLocal1 = {};
    void* pLocal2 = *pArg1->p00;
    void* pLocal3 = sub_0000000140410590(&tLocal1);
    void* pLocal4 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal4, pLocal3, pLocal2);
    void* pLocal5 = sub_0000000140410590(&tLocal1);
    void* pLocal6 = sub_000000014040D3E0(&tLocal1);
    sub_000000014040CFB0(pLocal6, pLocal5, &pArg2->n0C);
    void* pLocal7 = pArg1->p08;
    Object_142F46CE0_3 tLocal8;
    Object_142F46CE0_4 tLocal9;
    sub_0000000142F2D2D0(&tLocal9, sub_0000000142F3B4E0(&tLocal8, &pArg2->n0C, &tLocal1));
    sub_0000000142F56C80(pLocal7, &tLocal9);
    sub_0000000142F43D90(&tLocal9);
    return true;
}
