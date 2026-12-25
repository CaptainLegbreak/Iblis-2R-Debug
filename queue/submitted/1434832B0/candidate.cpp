// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434832B0;
struct Object_1434832B0_1;
struct Object_1434832B0_2;
struct Object_1434832B0_3;
struct Object_1434832B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87F];
    unsigned char n880;                 // 0x880
    char _unk0x881[0x22A7F];
    void* p23300;                       // 0x23300
    int n23308;                         // 0x23308
    int n2330C;                         // 0x2330C
    int n23310;                         // 0x23310
    int n23314;                         // 0x23314
    int n23318;                         // 0x23318
    int n2331C;                         // 0x2331C
    int n23320;                         // 0x23320
    int n23324;                         // 0x23324
    int n23328;                         // 0x23328
    unsigned char n2332C;               // 0x2332C
    char _unk0x2332D[0x3];
    unsigned char n23330;               // 0x23330
};
struct Object_1434832B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87F];
    unsigned char n880;                 // 0x880
    char _unk0x881[0x22A7F];
    void* p23300;                       // 0x23300
    int n23308;                         // 0x23308
    int n2330C;                         // 0x2330C
    int n23310;                         // 0x23310
    int n23314;                         // 0x23314
    int n23318;                         // 0x23318
    int n2331C;                         // 0x2331C
    int n23320;                         // 0x23320
    int n23324;                         // 0x23324
    int n23328;                         // 0x23328
    char n2332C;                        // 0x2332C
    char _unk0x2332D[0x3];
    unsigned char n23330;               // 0x23330
};
struct Object_1434832B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1434832B0_3
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434832B0
void* sub_00000001434832B0(Object_1434832B0_1* pArg1)
{
    Object_1434832B0* pLocal1 = (Object_1434832B0*)sub_000000014533DA20((void*)283584);
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1->p23300 = sub_000000014533DA20((void*)(long long)(pArg1->n23314 << 2));
    if (!pLocal1->p23300)
    {
        sub_000000014533DB30(pLocal1);
        return 0;
    }
    pLocal1->n23314 = pArg1->n23314;
    sub_000000014533D970(&pArg1->n00, (void*)1);
    memcpy(&pLocal1->n00, &pArg1->n00, 0x880);
    sub_000000014533D970(&pArg1->n880, (void*)1);
    memcpy(&((Object_1434832B0_2*)(&pLocal1->n880))->n00, &pArg1->n880, (long long)pArg1->n23310 << 2);
    pLocal1->n23320 = pArg1->n23320;
    pLocal1->n23310 = pArg1->n23310;
    sub_000000014533D970(pArg1->p23300, (void*)1);
    memcpy(pLocal1->p23300, pArg1->p23300, (long long)pArg1->n23318 << 2);
    pLocal1->n23324 = pArg1->n23324;
    pLocal1->n23318 = pArg1->n23318;
    if (pArg1->n2332C)
    {
        pLocal1->n2331C = 0;
    }
    else
    {
        sub_000000014533D970(&pArg1->n23330, (void*)1);
        memcpy(&((Object_1434832B0_3*)(&pLocal1->n23330))->n00, &pArg1->n23330, (unsigned long long)(long long)pArg1->n23318 >> 5 << 2);
        pLocal1->n2331C = pArg1->n2331C;
    }
    pLocal1->n23308 = pArg1->n23308;
    pLocal1->n2330C = pArg1->n2330C;
    pLocal1->n23328 = pArg1->n23328;
    pLocal1->n2332C = (unsigned char)pArg1->n2332C;
    return pLocal1;
}
