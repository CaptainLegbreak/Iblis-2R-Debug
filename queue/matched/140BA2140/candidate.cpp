// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA2140;
struct Object_140BA2140_1;
struct Object_140BA2140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_140BA2140_1
{
    char _unk0x00[0x3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140BA1300(void*);   // 0x0000000140BA1300

// 0x0000000140BA2140
void* sub_0000000140BA2140(Object_140BA2140* pArg1, void* pArg2)
{
    pArg1->n03 = 1;
    void* pLocal1 = sub_0000000140335550((void*)3, &pArg1->n00);
    *(Object_140BA2140_1*)pLocal1 = *(Object_140BA2140_1*)sub_0000000140BA1300(pArg2);
    return pArg1;
}
