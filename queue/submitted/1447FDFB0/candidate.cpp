// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1447FDFB0;
struct Object_1447FDFB0_1;
struct Object_1447FDFB0
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_1447FDFB0_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

void sub_00000001447FE460(void*, void*);   // 0x00000001447FE460

// 0x00000001447FDFB0
void* sub_00000001447FDFB0(Object_1447FDFB0* pArg1, Object_1447FDFB0_1* pArg2)
{
    sub_00000001447FE460(pArg1, pArg2);
    pArg1->p88 = pArg2->p88;
    return pArg1;
}
