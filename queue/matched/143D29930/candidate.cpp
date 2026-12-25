// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D29930;
struct Object_143D29930_1;
struct Object_143D29930_2;
struct Object_143D29930_3;
struct Object_143D29930_4;
struct Object_143D29930_4
{
    void* _unk0x00[2];
};
struct Object_143D29930_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D29930_2
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};
struct Object_143D29930_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143D29930
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
bool sub_00000001416C72B0(void*);   // 0x00000001416C72B0
int sub_0000000143D29750(void*, void*, void*);   // 0x0000000143D29750
int sub_0000000143D29A70(void*, void*, void*);   // 0x0000000143D29A70
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D429F0(void*);   // 0x0000000143D429F0
bool sub_0000000143D4C940(void*);   // 0x0000000143D4C940

// 0x0000000143D29930
int sub_0000000143D29930(Object_143D29930* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = 2;
    void* pLocal2 = &pArg1->n18;
    if (sub_0000000143D4C940(sub_0000000143D42250(pLocal2, *pArg2)))
    {
        void* pLocal3 = &pArg1->n18;
        void* pLocal4 = sub_0000000143D42250(pLocal3, *pArg2);
        if (sub_00000001416C72B0(&((Object_143D29930_1*)sub_0000000143D42750(pLocal4))->n10))
        {
            void* pLocal5 = ((Object_143D29930_2*)sub_0000000143D42750(pLocal4))->pC0;
            void* pLocal6 = sub_000000014033DC20(sub_0000000143D429F0(&((Object_143D29930_3*)sub_0000000143D42750(pLocal4))->n10));
            Object_143D29930_4 tLocal7;
            sub_00000001403BEC40(&tLocal7, pLocal6, pLocal5);
            nLocal1 = sub_0000000143D29750(pArg1, &tLocal7, pArg3);
            if (nLocal1 == 1)
                nLocal1 = sub_0000000143D29A70(pArg1, sub_0000000143D42750(pLocal4), pArg3);
        }
    }
    return nLocal1;
}
