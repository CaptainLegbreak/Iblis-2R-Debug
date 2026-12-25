// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FEAC0;
struct Object_1416FEAC0_1;
struct Object_1416FEAC0_2;
struct Object_1416FEAC0_2
{
    void* _unk0x00[3];
};
struct Object_1416FEAC0_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_1416FEAC0
{
    char _unk0x00[0x10];
};

bool sub_000000014119CEA0(void*, void*);   // 0x000000014119CEA0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
void* sub_0000000141791A40(void*);   // 0x0000000141791A40
void* sub_0000000141794660(void*);   // 0x0000000141794660
void* sub_000000014179E4A0(void*, void*);   // 0x000000014179E4A0

// 0x00000001416FEAC0
void sub_00000001416FEAC0(Object_1416FEAC0_1* pArg1)
{
    for (Object_1416FEAC0* pLocal1 = (Object_1416FEAC0*)sub_0000000141791A40(&pArg1->n150); (void*)pLocal1 != (void*)sub_0000000141794660(&pArg1->n150); ++pLocal1)
    {
        Object_1416FEAC0_2 tLocal2;
        sub_00000001413ED3E0(pLocal1, &tLocal2);
        if (sub_000000014119CEA0(&tLocal2, nullptr))
        {
            void* pLocal3 = &pArg1->n150;
            Object_1416FEAC0* pLocal4 = pLocal1;
            --pLocal1;
            sub_000000014179E4A0(pLocal3, pLocal4);
        }
        sub_00000001412C7B50(&tLocal2);
    }
}
