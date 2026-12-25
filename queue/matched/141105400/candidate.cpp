// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141105400;
struct Object_141105400_1;
struct Object_141105400_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_141105400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001410F1240(void*);   // 0x00000001410F1240
void* sub_0000000141108FB0(void*, void*);   // 0x0000000141108FB0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000141105400
void* sub_0000000141105400(Object_141105400* pArg1, Object_141105400_1* pArg2)
{
    pArg1->nC0 = pArg2->nC0;
    if (pArg1->nC0)
    {
        Object_141105400_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)192, &pArg1->n00);
        void* pLocal3 = sub_00000001410F1240(pLocal1);
        sub_0000000141108FB0(pLocal2, pLocal3);
    }
    return pArg1;
}
