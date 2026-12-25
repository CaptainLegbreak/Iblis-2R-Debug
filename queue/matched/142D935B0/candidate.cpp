// The code of 0x0000000142D6AF00 with other addresses and constants; the names are placeholders.
struct Object_142D935B0;
struct Object_142D935B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D81C00(void*, void*);   // 0x0000000142D81C00
void* sub_0000000142D93CE0(void*);   // 0x0000000142D93CE0

// 0x0000000142D935B0
void sub_0000000142D935B0(Object_142D935B0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xC0, pArg2);
    void* pLocal2 = sub_0000000142D93CE0(&pArg1->n08);
    sub_0000000142D81C00(pLocal1, pLocal2);
}
