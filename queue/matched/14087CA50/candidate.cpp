// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14087CA50;
struct Object_14087CA50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140868380(void*, void*);   // 0x0000000140868380
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014087CA50
void sub_000000014087CA50(Object_14087CA50* pArg1)
{
    void* pLocal1 = pArg1->p08;
    Buffer tLocal2;
    Buffer tLocal3;
    String_000000014005D040(&pArg1->n10, sub_000000014376CC50(&tLocal3, (void*)"uniques %s", sub_000000014033DC20(sub_0000000140868380(pLocal1, &tLocal2))));
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal2);
}
