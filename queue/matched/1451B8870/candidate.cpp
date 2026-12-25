// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B8870;
struct Object_1451B8870_1;
struct Object_1451B8870_2;
struct Object_1451B8870_3;
struct Object_1451B8870_4;
struct Object_1451B8870_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1451B8870_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1451B8870_2
{
    void* _unk0x00[3];
};
struct Object_1451B8870_1
{
    void* _unk0x00[3];
};
struct Object_1451B8870
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_00000001451B2300(void*, void*);   // 0x00000001451B2300
bool sub_00000001451B6610(void*, void*);   // 0x00000001451B6610
void* sub_00000001451B7640(void*);   // 0x00000001451B7640
void* sub_00000001451C9610(void*, void*, void*);   // 0x00000001451C9610

// 0x00000001451B8870
int sub_00000001451B8870(Object_1451B8870* pArg1)
{
    void* pLocal1 = pArg1->p08;
    Object_1451B8870_1 tLocal2;
    sub_00000001451C9610(pLocal1, &tLocal2, &pArg1->n00);
    Object_1451B8870_2 tLocal3;
    if (sub_00000001451B6610(&tLocal2, sub_00000001451B2300(&tLocal3, pArg1->p08)))
        return 0xEA60;
    switch (((Object_1451B8870_3*)sub_00000001451B7640(&tLocal2))->n08)
    {
    case -2:
        return -1;
    case -1:
        return 0xEA60;
    }
    return ((Object_1451B8870_4*)sub_00000001451B7640(&tLocal2))->n08 * 1000;
}
