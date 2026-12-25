// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535FD10;
struct Object_14535FD10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014535F540(void*, void*);   // 0x000000014535F540
void* sub_000000014535FEE0(void*);   // 0x000000014535FEE0
void* sub_0000000145361390(void*);   // 0x0000000145361390

// 0x000000014535FD10
void sub_000000014535FD10(Object_14535FD10* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)32, pArg2);
    sub_000000014535F540(pLocal1, sub_000000014535FEE0(sub_0000000145361390(&pArg1->n08)));
}
