// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD5CF0;
struct Object_140DD5CF0_1;
struct Object_140DD5CF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
};
struct Object_140DD5CF0_1
{
    void* _unk0x00[8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140DD5490(void*);   // 0x0000000140DD5490

// 0x0000000140DD5CF0
void* sub_0000000140DD5CF0(Object_140DD5CF0* pArg1, void* pArg2)
{
    pArg1->n40 = 1;
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->n00);
    *(Object_140DD5CF0_1*)pLocal1 = *(Object_140DD5CF0_1*)sub_0000000140DD5490(pArg2);
    return pArg1;
}
