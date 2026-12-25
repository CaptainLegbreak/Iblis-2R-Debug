// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140381530;
struct Object_140381530_1;
struct Object_140381530
{
    unsigned char n00;                  // 0x00
};
struct Object_140381530_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
int sub_0000000143749BA0(void*, void*, void*, void*);   // 0x0000000143749BA0
int sub_000000014374B600(void*, void*);   // 0x000000014374B600

// 0x0000000140381530
void sub_0000000140381530(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    Object_140381530_1* pLocal2 = (Object_140381530_1*)(long long)sub_000000014374B600(pArg2, pArg3);
    sub_0000000140336510(pArg1, pLocal2);
    sub_0000000143749BA0(sub_000000014033DF70(pArg1), &((Object_140381530*)(&pLocal2->n01))->n00, pArg2, pLocal1);
    sub_000000014033EF40(pArg1, pLocal2);
    pLocal1 = 0;
}
