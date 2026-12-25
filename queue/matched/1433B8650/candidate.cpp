// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B8650;
struct Object_1433B8650_1;
struct Object_1433B8650_2;
struct Object_1433B8650_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1433B8650_1
{
    void* _unk0x00[2];
};
struct Object_1433B8650
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

bool sub_00000001433B85C0(void*, void*, void*);   // 0x00000001433B85C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001433BA780(void*, void*);   // 0x00000001433BA780
void* sub_00000001433BAC20(void*);   // 0x00000001433BAC20
void* sub_00000001433BD3B0(void*, void*);   // 0x00000001433BD3B0
void* sub_00000001433BD660(void*, void*, void*);   // 0x00000001433BD660

// 0x00000001433B8650
unsigned char sub_00000001433B8650(Object_1433B8650* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001433BD660(&pArg1->nF0, &pLocal1, pArg2);
    Object_1433B8650_1 tLocal2;
    if (sub_00000001433BA780(&pLocal1, sub_00000001433BD3B0(&pArg1->nF0, &tLocal2)))
        return 0;
    void* pLocal3 = &((Object_1433B8650_2*)sub_00000001433BAC20(&pLocal1))->n08;
    return sub_00000001433B85C0(pArg1, pLocal3, pArg3);
}
