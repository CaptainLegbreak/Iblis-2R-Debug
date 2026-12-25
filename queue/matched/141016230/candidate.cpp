// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141016230;
struct Object_141016230_1;
struct Object_141016230
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_141016230_1
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410163A0(void*);   // 0x00000001410163A0
void* sub_0000000141018A90(void*);   // 0x0000000141018A90
void sub_000000014101BE60(void*, void*);   // 0x000000014101BE60

// 0x0000000141016230
void* sub_0000000141016230(Object_141016230_1* pArg1, void* pArg2, Object_141016230* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_141016230*)(&pArg3->n1C0), pArg1 = (Object_141016230_1*)(&pArg1->n1C0))
    {
        void* pLocal1 = sub_0000000140335550((void*)448, sub_00000001410163A0(pArg3));
        void* pLocal2 = sub_0000000141018A90(pArg1);
        sub_000000014101BE60(pLocal1, pLocal2);
    }
    return pArg3;
}
