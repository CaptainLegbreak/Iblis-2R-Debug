// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140677B70;
struct Object_140677B70_1;
struct Object_140677B70_2;
struct Object_140677B70_3;
struct Object_140677B70
{
    void* _unk0x00[1012];
};
struct Object_140677B70_1
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                // 0x1FC8
};
struct Object_140677B70_2
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                // 0x1FC8
};
struct Object_140677B70_3
{
    void* _unk0x00[7];
};

void* Name_143507760(void*, void*);   // 0x0000000140335390

// 0x0000000140677B70
void* sub_0000000140677B70(Object_140677B70_1* pArg1, Object_140677B70_2* pArg2)
{
    if (*(int*)pArg2) {}
    *(Object_140677B70*)pArg1 = *(Object_140677B70*)pArg2;
    void* pLocal1 = &pArg1->n1FA0;
    Name_143507760(pLocal1, &pArg2->n1FA0);
    *(Object_140677B70_3*)(&pArg1->n1FC8) = *(Object_140677B70_3*)(&pArg2->n1FC8);
    return pArg1;
}
