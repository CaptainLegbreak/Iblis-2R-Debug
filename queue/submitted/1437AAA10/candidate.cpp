// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AAA10;
struct Object_1437AAA10_1;
struct Object_1437AAA10_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1437AAA10
{
    char _unk0x00[0x18];
};

void* sub_00000001437AB2D0(void*, void*);   // 0x00000001437AB2D0
void* sub_00000001437AB470(void*, void*, void*);   // 0x00000001437AB470
void* sub_00000001437AB4B0(void*, void*, void*, void*, void*);   // 0x00000001437AB4B0

// 0x00000001437AAA10
void* sub_00000001437AAA10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    if (pArg4 > (void*)1)
    {
        Object_1437AAA10 tLocal2;
        void* pLocal3 = &((Object_1437AAA10_1*)sub_00000001437AB2D0(&tLocal2, &pArg4))->n01;
        unsigned char nLocal4 = 46;
        pLocal1 = sub_00000001437AB4B0(&pArg1, pArg2, &pArg3, &nLocal4, &pLocal3);
    }
    else
        pLocal1 = sub_00000001437AB470(&pArg1, pArg2, &pArg3);
    return pLocal1;
}
