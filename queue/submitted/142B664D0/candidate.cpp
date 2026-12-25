// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B664D0;
struct Object_142B664D0_1;
struct Object_142B664D0_2;
struct Object_142B664D0_3;
struct Object_142B664D0_4;
struct Object_142B664D0_5;
struct Object_142B664D0_5
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142B664D0_4
{
    char _unk0x00[0x28];
};
struct Object_142B664D0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142B664D0_2
{
    void* _unk0x00[3];
};
struct Object_142B664D0_1
{
    void* _unk0x00[3];
};
struct Object_142B664D0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
bool sub_00000001419F5090();   // 0x00000001419F5090
int sub_00000001419F50E0(void*, void*);   // 0x00000001419F50E0
void* sub_0000000142B69280(void*, void*);   // 0x0000000142B69280
void* sub_0000000142B6C790(void*, void*);   // 0x0000000142B6C790
bool sub_0000000142B6EE50(void*, void*);   // 0x0000000142B6EE50
void* sub_0000000142B6F250(void*, void*);   // 0x0000000142B6F250
void* sub_0000000142B6F880(void*);   // 0x0000000142B6F880
void* sub_0000000142B74EA0(void*, void*);   // 0x0000000142B74EA0
void* sub_0000000142B75A50(void*, void*, void*);   // 0x0000000142B75A50
void sub_0000000142B76570(void*, void*);   // 0x0000000142B76570

// 0x0000000142B664D0
void sub_0000000142B664D0(Object_142B664D0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001419F5090())
    {
        void* pLocal1 = &pArg1->n70;
        Object_142B664D0_1 tLocal2;
        sub_0000000142B75A50(pLocal1, &tLocal2, pArg2);
        void* pLocal3 = &pArg1->n70;
        Object_142B664D0_2 tLocal4;
        if (sub_0000000142B6EE50(&tLocal2, sub_0000000142B74EA0(pLocal3, &tLocal4)))
        {
            void* pLocal5 = &pArg1->n70;
            void* pLocal6 = &((Object_142B664D0_3*)sub_0000000142B6F250(pLocal5, pArg2))->n08;
            void* pLocal7;
            sub_0000000142B6C790(&pLocal7, pLocal6);
            Object_142B664D0_4 tLocal8;
            sub_0000000142B69280(&tLocal8, &pLocal7);
            int nLocal9 = sub_00000001419F50E0(sub_000000014033DC20(pArg2), &tLocal8);
            sub_00000001403D4E20(&tLocal8);
            void* pLocal10 = &pArg1->n70;
            *(int*)sub_0000000142B6F250(pLocal10, pArg2) = nLocal9;
            sub_0000000142B76570(pLocal6, pArg3);
            return;
        }
        void* pLocal11 = &((Object_142B664D0_5*)sub_0000000142B6F880(&tLocal2))->n30;
        sub_0000000142B76570(pLocal11, pArg3);
    }
}
