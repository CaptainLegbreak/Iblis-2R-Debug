// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403916E0_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1408BC000;
struct Object_1408BC000
{
    void* _unk0x00[2];
};

void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040D670(void*, void*, void*);   // 0x000000014040D670
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_000000014041CDC0(void*, void*);   // 0x000000014041CDC0
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014088E4E0(void*, void*, void*, void*);   // 0x000000014088E4E0
void* sub_0000000140892700(void*, void*);   // 0x0000000140892700
void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0

// 0x00000001408BC000
void* sub_00000001408BC000(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1408BC000 tLocal1;
    Object_14041E630_1* pLocal2 = (Object_14041E630_1*)sub_000000014088E4E0(pArg1, &tLocal1, pArg3, pArg4);
    void* pLocal3;
    sub_000000014041E630(pLocal2, (Object_14041E630*)(&pLocal3));
    void* pLocal4 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg4));
    void* pLocal5;
    void* pLocal6 = sub_000000014041CDC0(&pLocal4, sub_0000000140892700(pArg1, &pLocal5));
    void* pLocal7 = sub_000000014040F410(&pLocal6);
    void* pLocal8;
    void* pLocal9 = sub_00000001403576C0(sub_00000001415B0EA0(pArg1, &pLocal8), &pLocal7);
    sub_000000014040D670(pArg2, pLocal9, pLocal3);
    return pArg2;
}
