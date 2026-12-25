// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A2510;
struct Object_1439A2510_1;
struct Object_1439A2510
{
    unsigned short n00;                 // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1439A2510_1
{
    unsigned short n00;                 // 0x00
};

void* sub_00000001431F1980(void*);   // 0x00000001431F1980

// 0x00000001439A2510
void* sub_00000001439A2510(Object_1439A2510_1* pArg1)
{
    Object_1439A2510 tLocal1;
    sub_00000001431F1980(&tLocal1);
    tLocal1.n00 = 0xFC00;
    pArg1->n00 = tLocal1.n00;
    return pArg1;
}
