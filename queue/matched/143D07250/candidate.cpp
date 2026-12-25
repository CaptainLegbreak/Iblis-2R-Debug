// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476050;
struct Object_1404AAC00;
struct Object_143D07250;
struct Object_143D07250
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140476050(Object_140476050*, void*);   // 0x0000000140476050
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00

// 0x0000000143D07250
void* sub_0000000143D07250(Object_143D07250* pArg1, void* pArg2)
{
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n00));
    void* pLocal1 = &pArg1->n10;
    sub_0000000140476050((Object_140476050*)pLocal1, pArg2);
    return pArg1;
}
