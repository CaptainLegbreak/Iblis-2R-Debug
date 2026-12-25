// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416FE560;
struct Object_141702900;
struct Object_141702900_1;
struct Object_141702900_2;
struct Object_141702900_2
{
    void* _unk0x00[2];
};
struct Object_141702900_1
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_141702900
{
    char _unk0x00[0x10];
};

bool sub_000000014119CEA0(void*, void*);   // 0x000000014119CEA0
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50
void* sub_00000001413844C0(void*);   // 0x00000001413844C0
void* sub_00000001413ED3E0(void*, void*);   // 0x00000001413ED3E0
unsigned char sub_00000001416FE560(Object_1416FE560*, int);   // 0x00000001416FE560
void* sub_0000000141791A40(void*);   // 0x0000000141791A40
void* sub_0000000141794660(void*);   // 0x0000000141794660
void* sub_000000014179E4A0(void*, void*);   // 0x000000014179E4A0

// 0x0000000141702900
void sub_0000000141702900(Object_141702900_1* pArg1, int nArg2)
{
    for (Object_141702900* pLocal1 = (Object_141702900*)sub_0000000141791A40(&pArg1->n150); (void*)pLocal1 != (void*)sub_0000000141794660(&pArg1->n150); ++pLocal1)
    {
        Object_141702900_2 tLocal2;
        sub_00000001413ED3E0(pLocal1, &tLocal2);
        if (sub_000000014119CEA0(&tLocal2, nullptr))
        {
            void* pLocal3 = &pArg1->n150;
            Object_141702900* pLocal4 = pLocal1;
            --pLocal1;
            sub_000000014179E4A0(pLocal3, pLocal4);
            sub_00000001412C7B50(&tLocal2);
            continue;
        }
        Object_1416FE560* pLocal5 = (Object_1416FE560*)sub_00000001413844C0(&tLocal2);
        sub_00000001416FE560(pLocal5, nArg2);
        sub_00000001412C7B50(&tLocal2);
    }
}
