// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14311CE80;
struct Object_14311CE80_1;
struct Object_14311CE80_2;
struct Object_14311CE80_3;
struct Object_14311CE80
{
    char _unk0x00[0x10];
    Object_14311CE80_2* p10;            // 0x10
};
struct Object_14311CE80_1
{
    char _unk0x00[0x100];
    void* p100;                         // 0x100
};
struct Object_14311CE80_2
{
    Object_14311CE80_1* p00;            // 0x00
};
struct Object_14311CE80_3
{
    char _unk0x00[0xF0];
    void* pF0;                          // 0xF0
    void* pF8;                          // 0xF8
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90

// 0x000000014311CE80
void sub_000000014311CE80(Object_14311CE80_3* pArg1, Object_14311CE80* pArg2)
{
    void* pLocal1 = pArg2->p10;
    void* pLocal2 = pArg2->p10->p00->p100;
    void* pLocal3 = sub_0000000142CC8F90(pArg1->pF8);
    void* pLocal4 = pArg1->pF0;
    ((void (*)(void*, void*, int, int, int, void*))pLocal2)(pLocal1, pLocal4, 0, 0, 1, pLocal3);
}
