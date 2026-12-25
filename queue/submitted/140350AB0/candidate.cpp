// The code of 0x000000014052C2F0 with other addresses and constants; the names are placeholders.
struct Object_140350AB0;
struct Object_140350AB0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014034BB50(void*, void*);   // 0x000000014034BB50
void* sub_0000000140338BD0(void*);   // 0x0000000140338BD0
void* sub_000000014035D260(void*);   // 0x000000014035D260

// 0x0000000140350AB0
void sub_0000000140350AB0(Object_140350AB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)16, pArg2);
    void* pLocal2 = sub_0000000140338BD0(sub_000000014035D260(&pArg1->n08));
    sub_000000014034BB50(pLocal1, pLocal2);
}
