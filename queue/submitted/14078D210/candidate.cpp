// The code of 0x00000001408D95F0 with other addresses and constants; the names are placeholders.
struct Object_14078D210;
struct Object_14078D210
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140774210(void*, void*);   // 0x0000000140774210
void* sub_000000014078E990(void*);   // 0x000000014078E990

// 0x000000014078D210
void sub_000000014078D210(Object_14078D210* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x58, pArg2);
    void* pLocal2 = sub_000000014078E990(&pArg1->n08);
    sub_0000000140774210(pLocal1, pLocal2);
}
