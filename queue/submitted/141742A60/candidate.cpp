// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141742A60;
struct Object_141742A60_1;
struct Object_141742A60_2;
struct Object_141742A60_3;
struct Object_141742A60_4;
struct Object_141742A60_5;
struct Object_141742A60_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_141742A60_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141742A60_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141742A60_2
{
    void* _unk0x00[3];
};
struct Object_141742A60_1
{
    void* _unk0x00[3];
};
struct Object_141742A60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_0000000141265FF0(void*);   // 0x0000000141265FF0
void* sub_000000014129C410(void*);   // 0x000000014129C410
void* sub_0000000141736D80(void*);   // 0x0000000141736D80
void* sub_000000014173BE60(int, void*, void*);   // 0x000000014173BE60
void* sub_0000000141740040(int, void*, void*);   // 0x0000000141740040
bool sub_0000000141743620(void*, void*);   // 0x0000000141743620
void* sub_000000014176AC20(void*);   // 0x000000014176AC20

// 0x0000000141742A60
void* sub_0000000141742A60(int nArg1, Object_141742A60* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014176AC20(&pArg2->n08);
    Object_141742A60_1 tLocal2;
    Object_141742A60_2 tLocal3;
    int* pLocal4;
    int* pLocal5;
    switch (nArg1)
    {
    case 0:
        pLocal5 = (int*)sub_0000000140335550((void*)4, &((Object_141742A60_3*)sub_0000000140689410(pArg3))->n08);
        *pLocal5 = *(int*)sub_0000000141736D80(pLocal1);
        break;
    case 1:
        pLocal4 = (int*)sub_0000000140335550((void*)4, &((Object_141742A60_4*)sub_0000000140689410(pArg3))->n08);
        *pLocal4 = *(int*)sub_0000000141265FF0(pLocal1);
        break;
    case 3:
        return sub_0000000141743620(pLocal1, pArg3) ? pArg3 : nullptr;
    case 4:
    case 5:
        return pLocal1;
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014173BE60 : (void*)sub_0000000141740040;
        ((Object_141742A60_5*)sub_0000000140689410(pArg3))->p08 = pLocal1;
        break;
    case 8:
        tLocal3 = *(Object_141742A60_2*)sub_000000014129C410(&tLocal2);
        *(Object_141742A60_2*)sub_0000000140689420(pArg3) = tLocal3;
    }
    return nullptr;
}
