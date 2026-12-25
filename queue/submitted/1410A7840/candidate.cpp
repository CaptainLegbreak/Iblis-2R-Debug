// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A7840;
struct Object_1410A7840_1;
struct Object_1410A7840_2;
struct Object_1410A7840_3;
struct Object_1410A7840_3
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1410A7840_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1410A7840_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
};
struct Object_1410A7840
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};

void* sub_0000000141062CD0(void*, void*);   // 0x0000000141062CD0
void* sub_0000000141105AC0(void*, void*);   // 0x0000000141105AC0
void* sub_0000000141124A90(void*);   // 0x0000000141124A90
void* sub_0000000141128600(void*);   // 0x0000000141128600
void* sub_00000001411286F0(void*);   // 0x00000001411286F0
void* sub_0000000141129A80(void*, void*);   // 0x0000000141129A80

// 0x00000001410A7840
void* sub_00000001410A7840(Object_1410A7840* pArg1, void* pArg2, Object_1410A7840_3* pArg3)
{
    void* pLocal1 = &pArg1->n290;
    Object_1410A7840_1* pLocal2 = (Object_1410A7840_1*)sub_0000000141124A90(pLocal1);
    for (Object_1410A7840_1* pLocal3 = (Object_1410A7840_1*)sub_0000000141128600(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1410A7840_1* pLocal4 = pLocal2;
        void* pLocal5 = &pLocal4->n08;
        Object_1410A7840_2* pLocal6 = (Object_1410A7840_2*)sub_0000000141129A80(pLocal5, &pArg3->n90);
        if ((void*)pLocal6 != (void*)sub_00000001411286F0(&pLocal4->n08))
        {
            sub_0000000141105AC0(pArg2, &pLocal6->n10);
            return pArg2;
        }
    }
    sub_0000000141062CD0(pArg2, nullptr);
    return pArg2;
}
