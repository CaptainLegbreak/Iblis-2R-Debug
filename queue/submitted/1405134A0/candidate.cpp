// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405134A0;
struct Object_1405134A0_1;
struct Object_1405134A0_2;
struct Object_1405134A0_3;
struct Object_1405134A0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405134A0_2
{
    void* _unk0x00[4];
};
struct Object_1405134A0_1
{
    void* _unk0x00[3];
};
struct Object_1405134A0
{
    char _unk0x00[0xE50];
    unsigned char nE50;                     // 0xE50
};

int sub_0000000140513560(void*, int);   // 0x0000000140513560
bool sub_0000000140518A80(void*, void*);   // 0x0000000140518A80
void* sub_0000000140518C50(void*);   // 0x0000000140518C50
void* sub_000000014051B420(void*, void*);   // 0x000000014051B420
void* sub_000000014051BD80(void*, void*, void*);   // 0x000000014051BD80

// 0x00000001405134A0
int sub_00000001405134A0(Object_1405134A0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    if (nArg2 != 0)
    {
        nArg2 = sub_0000000140513560(pArg1, nArg2);
        void* pLocal2 = &pArg1->nE50;
        Object_1405134A0_1 tLocal3;
        sub_000000014051BD80(pLocal2, &tLocal3, &nArg2);
        void* pLocal4 = &pArg1->nE50;
        Object_1405134A0_2 tLocal5;
        if (sub_0000000140518A80(&tLocal3, sub_000000014051B420(pLocal4, &tLocal5)))
            nLocal1 = ((Object_1405134A0_3*)sub_0000000140518C50(&tLocal3))->n04;
    }
    return nLocal1;
}
