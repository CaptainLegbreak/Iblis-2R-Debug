// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140475F00;
struct Object_140475F00_1;
struct Object_140475F00_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140475F00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473C50(void*);   // 0x0000000140473C50
void* sub_0000000140474540(void*, void*);   // 0x0000000140474540
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140475F00
void* sub_0000000140475F00(Object_140475F00* pArg1, Object_140475F00_1* pArg2)
{
    pArg1->n60 = pArg2->n60;
    if (pArg1->n60)
    {
        Object_140475F00_1* pLocal1 = pArg2;
        void* pLocal2 = sub_0000000140335550((void*)96, &pArg1->n00);
        void* pLocal3 = sub_0000000140473C50(pLocal1);
        sub_0000000140474540(pLocal2, pLocal3);
    }
    return pArg1;
}
