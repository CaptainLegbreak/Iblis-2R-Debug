// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14087C870;
struct Object_14087C870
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
void* sub_000000014087B9F0(void*, void*, int);   // 0x000000014087B9F0
int sub_0000000140880600(void*);   // 0x0000000140880600
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014087C870
void sub_000000014087C870(Object_14087C870* pArg1)
{
    Buffer tLocal1;
    void* pLocal2 = sub_000000014033DC20(sub_000000014087B9F0(pArg1, &tLocal1, sub_0000000140880600(pArg1)));
    void* pLocal3 = pArg1->p08;
    Buffer tLocal4;
    void* pLocal5 = sub_000000014033DC20(sub_0000000140868380(pLocal3, &tLocal4));
    Buffer tLocal6;
    String_000000014005D040(&pArg1->n10, sub_000000014376CC50(&tLocal6, (void*)"spawn %s,typ=%s", pLocal5, pLocal2));
    FreeBuffer(tLocal6);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal1);
}
