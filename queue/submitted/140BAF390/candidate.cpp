// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140BAF390;
struct Object_140BAF390
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140BB8540(unsigned char, void*);   // 0x0000000140BB8540

// 0x0000000140BAF390
int sub_0000000140BAF390(Object_140BAF390* pArg1, void* pArg2)
{
    void* pLocal2 = sub_000000014033DC20(pArg2);
    unsigned char nLocal3 = pArg1->n106;
    int nLocal1 = sub_0000000140BB8540(nLocal3, pLocal2);
    FreeBuffer(*(Buffer*)pArg2);
    return nLocal1;
}
