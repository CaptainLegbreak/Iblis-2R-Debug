// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E16 : unsigned short {};
struct Object_143170610;
struct Object_143170610_1;
struct Object_14319BBC0;
struct Object_14319BBC0_1;
struct Object_14319BBC0
{
    char _unk0x00[0x200];
    unsigned short n200;                // 0x200
    char _unk0x202[0x2];
    float f204;                         // 0x204
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x37];
    unsigned char n258;                 // 0x258
    unsigned char n259;                 // 0x259
    unsigned char n25A;                 // 0x25A
    unsigned char n25B;                 // 0x25B
    unsigned char n25C;                 // 0x25C
};
struct Object_14319BBC0_1
{
    char _unk0x00[0x200];
    unsigned short n200;                // 0x200
    char _unk0x202[0x2];
    float f204;                         // 0x204
    unsigned char n208;                 // 0x208
    char _unk0x209[0x7];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x37];
    unsigned char n258;                 // 0x258
    unsigned char n259;                 // 0x259
    unsigned char n25A;                 // 0x25A
    unsigned char n25B;                 // 0x25B
    unsigned char n25C;                 // 0x25C
};

bool sub_0000000141A5C550(void*, void*);   // 0x0000000141A5C550
bool sub_0000000143170610(Object_143170610*, Object_143170610_1*);   // 0x0000000143170610
void sub_00000001431A0170(void*);   // 0x00000001431A0170

// 0x000000014319BBC0
unsigned char sub_000000014319BBC0(Object_14319BBC0* pArg1, void* pArg2)
{
    if (!sub_0000000143170610((Object_143170610*)pArg1, (Object_143170610_1*)pArg2))
    {
        return 0;
    }
    Object_14319BBC0_1* pLocal1 = (Object_14319BBC0_1*)pArg2;
    if (false)
    {
        sub_00000001431A0170(pLocal1);
    }
    void* pLocal3;
    void* pLocal4;
    void* pLocal2;
    int nLocal5;
    if (*(E16*)&pArg1->n200 == *(E16*)&pLocal1->n200 && pArg1->f204 == pLocal1->f204 && pArg1->n208 == pLocal1->n208 && (pLocal2 = &pArg1->n210, sub_0000000141A5C550(pLocal2, &pLocal1->n210)) && (pLocal3 = &pArg1->n218, sub_0000000141A5C550(pLocal3, &pLocal1->n218)) && (pLocal4 = &pArg1->n220, sub_0000000141A5C550(pLocal4, &pLocal1->n220)) && pArg1->n258 == pLocal1->n258 && pArg1->n259 == pLocal1->n259 && pArg1->n25A == pLocal1->n25A && pArg1->n25B == pLocal1->n25B && pArg1->n25C == pLocal1->n25C)
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal5 + 0));
}
