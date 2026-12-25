// The code of 0x0000000142D51CD0 with other addresses and constants; the names are placeholders.
struct Object_142D94580;
struct Object_142D94580
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D825C0(void*, void*);   // 0x0000000142D825C0
void* sub_0000000142D89230(void*);   // 0x0000000142D89230
void* sub_0000000142D93C90(void*);   // 0x0000000142D93C90

// 0x0000000142D94580
void sub_0000000142D94580(Object_142D94580* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x110, pArg2);
    void* pLocal2 = sub_0000000142D89230(sub_0000000142D93C90(&pArg1->n08));
    sub_0000000142D825C0(pLocal1, pLocal2);
}
