// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_1404134B0;
struct Object_1404134B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014041CDC0(void*, void*);   // 0x000000014041CDC0
void* sub_000000014041E3D0(void*);   // 0x000000014041E3D0

// 0x00000001404134B0
void* sub_00000001404134B0(Object_1404134B0* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg1->n10));
    void* pLocal2 = sub_000000014041CDC0(&pLocal1, &pArg1->n30);
    void* pLocal3 = sub_000000014041E3D0(&pLocal2);
    void* pLocal4 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg3));
    void* pLocal5 = sub_000000014041CDC0(&pLocal4, &pArg1->n30);
    void* pLocal6 = sub_000000014041E3D0(&pLocal5);
    void* pLocal7 = sub_00000001403576C0(&pArg1->n28, &pLocal6);
    *pArg2 = sub_0000000140357670(&pLocal7, &pLocal3);
    return pArg2;
}
