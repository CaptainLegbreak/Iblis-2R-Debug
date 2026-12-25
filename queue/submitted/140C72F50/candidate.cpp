// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C72F50;
struct Object_140C72F50_1;
struct Object_140C72F50_2;
struct Object_140C72F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4887];
    unsigned char n4888;                // 0x4888
};
struct Object_140C72F50_1
{
    char _unk0x00[0x4888];
    unsigned char n4888;                // 0x4888
};
struct Object_140C72F50_2
{
    void* _unk0x00[2321];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C72920(void*);   // 0x0000000140C72920

// 0x0000000140C72F50
void* sub_0000000140C72F50(Object_140C72F50* pArg1, Object_140C72F50_1* pArg2)
{
    pArg1->n4888 = pArg2->n4888;
    if (pArg1->n4888)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)18568, &pArg1->n00);
        *(Object_140C72F50_2*)pLocal2 = *(Object_140C72F50_2*)sub_0000000140C72920(pLocal1);
    }
    return pArg1;
}
