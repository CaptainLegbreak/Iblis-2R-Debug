// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580FB00;
struct Object_14580FB00_1;
struct Object_14580FB00_2;
struct Object_14580FB00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14580FB00_1
{
    Object_14580FB00* p00;              // 0x00
};
struct Object_14580FB00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};


// 0x000000014580FB00
void sub_000000014580FB00(Object_14580FB00_2* pArg1, Object_14580FB00_1* pArg2)
{
    void* pLocal1 = pArg2->p00->p08;
    ((void (*)(void*, void*, void*))pLocal1)(pArg2, &pArg1->n40, &pArg1->n08);
}
