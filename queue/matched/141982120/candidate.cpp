// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419821F0;
struct Object_1419821F0_1;
struct Object_141982120;
struct Object_141982120_1;
struct Object_141982120
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x57];
    void* p240;                         // 0x240
    unsigned char n248;                 // 0x248
};
struct Object_141982120_1
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x57];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x57];
    void* p240;                         // 0x240
    unsigned char n248;                 // 0x248
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void* sub_0000000141981F60(void*, void*);   // 0x0000000141981F60
void* sub_00000001419821F0(Object_1419821F0*, Object_1419821F0_1*);   // 0x00000001419821F0

// 0x0000000141982120
void* sub_0000000141982120(Object_141982120* pArg1, Object_141982120_1* pArg2)
{
    sub_00000001419821F0((Object_1419821F0*)pArg1, (Object_1419821F0_1*)pArg2);
    Inner_1404B0A80(&pArg1->n190, &pArg2->n190);
    sub_0000000141981F60(&pArg1->n1E8, &pArg2->n1E8);
    pArg1->p240 = pArg2->p240;
    sub_00000001415C29B0(&pArg1->n248, &pArg2->n248);
    return pArg1;
}
