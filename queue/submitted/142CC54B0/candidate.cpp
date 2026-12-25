// The code of 0x0000000142D51CD0 with other addresses and constants; the names are placeholders.
struct Object_142CC54B0;
struct Object_142CC54B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BC2820(void*, void*);   // 0x0000000142BC2820
void* sub_0000000142C0EEB0(void*);   // 0x0000000142C0EEB0
void* sub_0000000142CC2BC0(void*);   // 0x0000000142CC2BC0

// 0x0000000142CC54B0
void sub_0000000142CC54B0(Object_142CC54B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x510, pArg2);
    void* pLocal2 = sub_0000000142C0EEB0(sub_0000000142CC2BC0(&pArg1->n08));
    sub_0000000142BC2820(pLocal1, pLocal2);
}
