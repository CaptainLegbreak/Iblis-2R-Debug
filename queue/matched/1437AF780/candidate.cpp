// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437AF780;
struct Object_1437AF780
{
    char _unk0x00[0x658];
    void* p658;                         // 0x658
    void* p660;                         // 0x660
    char _unk0x668[0x20];
    void* p688;                         // 0x688
};

void sub_00000001437AF700(void*);   // 0x00000001437AF700

// 0x00000001437AF780
void* sub_00000001437AF780(Object_1437AF780* pArg1)
{
    sub_00000001437AF700(pArg1);
    pArg1->p658 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->p660 = 0;
    pArg1->p688 = 0;
    return pArg1;
}
