// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C72FF0;
struct Object_140C72FF0_1;
struct Object_140C72FF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4887];
    unsigned char n4888;                // 0x4888
};
struct Object_140C72FF0_1
{
    void* _unk0x00[2321];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C72920(void*);   // 0x0000000140C72920

// 0x0000000140C72FF0
void* sub_0000000140C72FF0(Object_140C72FF0* pArg1, void* pArg2)
{
    pArg1->n4888 = 1;
    void* pLocal1 = sub_0000000140335550((void*)18568, &pArg1->n00);
    *(Object_140C72FF0_1*)pLocal1 = *(Object_140C72FF0_1*)sub_0000000140C72920(pArg2);
    return pArg1;
}
