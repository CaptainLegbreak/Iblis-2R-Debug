// The code of 0x000000014332C6D0 with other addresses and constants; the names are placeholders.
struct Object_145361130;
struct Object_145361130
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014535F3F0(void*, void*);   // 0x000000014535F3F0
void* sub_0000000145361390(void*);   // 0x0000000145361390

// 0x0000000145361130
void sub_0000000145361130(Object_145361130* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)32, pArg2);
    sub_000000014535F3F0(pLocal1, sub_0000000145361390(&pArg1->n08));
}
