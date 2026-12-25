// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140357790_1;
struct Object_1403916E0_1;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14041E630_1
{
    void* _unk0x00[2];
};
struct Object_14041E570
{
    void* _unk0x00[2];
};

void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040D670(void*, void*, void*);   // 0x000000014040D670
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_000000014041CDC0(void*, void*);   // 0x000000014041CDC0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_0000000140892700(void*, void*);   // 0x0000000140892700

// 0x000000014088E4E0
void* sub_000000014088E4E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14041E630_1 tLocal1;
    sub_000000014069E3F0(pArg1, &tLocal1);
    void* pLocal2 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg3));
    void* pLocal3;
    void* pLocal4 = sub_000000014041CDC0(&pLocal2, sub_0000000140892700(pArg1, &pLocal3));
    void* pLocal5 = sub_000000014040F410(&pLocal4);
    void* pLocal6;
    void* pLocal7 = sub_0000000140357670(sub_000000014041E630(&tLocal1, (Object_14041E630*)(&pLocal6)), &pLocal5);
    void* pLocal8 = sub_0000000140357790((Object_140357790_1*)(&pLocal7), 2);
    Object_14041E570 tLocal9;
    void* pLocal10 = sub_00000001403576C0(sub_000000014041E570((Object_14041E570_1*)(&tLocal1), &tLocal9), &pLocal8);
    sub_000000014040D670(pArg2, pLocal10, pLocal5);
    return pArg2;
}
