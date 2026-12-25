// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143422550;
struct Object_143422550_1;
struct Object_143422550_2;
struct Object_143422550_2
{
    char _unk0x00[0x100];
};
struct Object_143422550_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143422550
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_0000000143424DB0(void*, void*, int, int, void*);   // 0x0000000143424DB0
int sub_00000001434568D0(void*, unsigned char, void*, int, void*, int, void*, unsigned char, void*);   // 0x00000001434568D0

// 0x0000000143422550
void* sub_0000000143422550(Object_143422550_1* pArg1, int* pArg2)
{
    int nLocal1 = 256;
    void* pLocal2 = nullptr;
    Object_143422550* pLocal3 = (Object_143422550*)sub_0000000140AD1FB0(pArg1->p28, 64);
    Object_143422550* pLocal4 = (Object_143422550*)sub_0000000140AD1FB0(pArg1->p28, 61);
    if (pLocal3)
    {
        if (pLocal4 > pLocal3)
        {
            Object_143422550_2 tLocal5;
            int nLocal6 = sub_00000001434568D0(&pLocal3->n01, 64, &tLocal5, nLocal1, nullptr, 0, nullptr, 0, pArg2);
            if (nLocal6 != 0)
            {
                void* pLocal7 = sub_00000001433D7BB0((void*)208);
                pLocal2 = pLocal7 ? sub_0000000143424DB0(pLocal7, &tLocal5, nLocal6, 0, pArg2) : nullptr;
            }
        }
        else
            *pArg2 = 3;
    }
    return pLocal2;
}
