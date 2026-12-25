// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct EntityContainerDefinition;
struct Object_141701510;
struct Object_141701510_1;
struct Object_141701510_2;
struct Object_141701510_2
{
    void* _unk0x00[2];
};
struct Object_141701510_1
{
    char _unk0x00[0x10];
};
struct Object_141701510
{
    void* _unk0x00[2];
};
struct EntityContainerDefinition
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

extern char g_0000000145FD9448[];   // 0x0000000145FD9448
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014119CEA0(void*, void*);   // 0x000000014119CEA0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413EBC20(void*);   // 0x00000001413EBC20
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
void* sub_0000000141791A40(void*);   // 0x0000000141791A40
void* sub_0000000141794660(void*);   // 0x0000000141794660
void* sub_000000014179E4A0(void*, void*);   // 0x000000014179E4A0

// 0x0000000141701510
void RemoveWeakInstance(EntityContainerDefinition* pArg1, void* pArg2)
{
    Object_141701510 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FD9448, 1);
    Object_141701510_1* pLocal2 = (Object_141701510_1*)sub_0000000141791A40(&pArg1->n150);
    while ((void*)pLocal2 != (void*)sub_0000000141794660(&pArg1->n150))
    {
        Object_141701510_2 tLocal3;
        sub_00000001413ED3E0(pLocal2, &tLocal3);
        if (sub_000000014119CEA0(&tLocal3, nullptr) || sub_00000001413EBC20(&tLocal3) == pArg2)
        {
            void* pLocal4 = &pArg1->n150;
            pLocal2 = (Object_141701510_1*)sub_000000014179E4A0(pLocal4, pLocal2);
        }
        else
            ++pLocal2;
        sub_00000001412C7B50(&tLocal3);
    }
    sub_000000014033AAB0(&tLocal1);
}
