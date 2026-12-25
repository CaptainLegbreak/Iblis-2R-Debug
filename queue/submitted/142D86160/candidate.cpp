// The code of 0x0000000142D51CD0 with other addresses and constants; the names are placeholders.
struct Object_142D86160;
struct Object_142D86160
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D82460(void*, void*);   // 0x0000000142D82460
void* sub_0000000142D891E0(void*);   // 0x0000000142D891E0
void* sub_0000000142D93CB0(void*);   // 0x0000000142D93CB0

// 0x0000000142D86160
void sub_0000000142D86160(Object_142D86160* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xE0, pArg2);
    void* pLocal2 = sub_0000000142D891E0(sub_0000000142D93CB0(&pArg1->n08));
    sub_0000000142D82460(pLocal1, pLocal2);
}
