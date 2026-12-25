// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408AF210;
struct Object_141600630;
struct Object_141600630_1;
struct Object_141600630_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_141600630
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                                // 0x0C
};
struct Object_1408AF210
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x124];
    int n204;                               // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
    char _unk0x210[0x38];
    int n248;                               // 0x248
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void* GetRect(void*, void*);   // 0x00000001415B0990
void sub_00000001415B0C20(void*, int);   // 0x00000001415B0C20
void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
bool sub_00000001415B1A20(void*, int);   // 0x00000001415B1A20

// 0x0000000141600630
void sub_0000000141600630(Object_1408AF210* pArg1)
{
    if (sub_00000001408AF210(pArg1) > 0)
    {
        if (pArg1->n204 == 3)
        {
            void* pLocal1 = pArg1->pD8;
            int nLocal2 = sub_00000001408AF210(pArg1) - 1;
            void* pLocal3 = sub_00000001415B1770(pLocal1, nLocal2);
            Object_141600630 tLocal4;
            GetRect(pLocal3, &tLocal4);
            sub_00000001415B0C20(pArg1, pArg1->n208 - (sub_00000001408AF210(pArg1) - 1) * tLocal4.n0C);
            void* pLocal5;
            if (((Object_141600630_1*)sub_00000001415B0EA0(pArg1, &pLocal5))->n04 < 0)
                sub_00000001415B0C20(pArg1, pArg1->n20C);
        }
        void* pLocal6 = pArg1->pD8;
        int nLocal7 = sub_00000001408AF210(pArg1) - 1;
        sub_00000001415B1A20(pLocal6, nLocal7);
        if (!sub_00000001408AF210(pArg1))
        {
            pArg1->n248 = -1;
            return;
        }
        int nLocal8 = sub_00000001408AF210(pArg1) - 1;
        int nLocal9 = 0;
        pArg1->n248 = *(int*)sub_0000000140352A80(&pArg1->n248, &nLocal9, &nLocal8);
    }
}
