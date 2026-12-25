// The code of 0x0000000142D6AF00 with other addresses and constants; the names are placeholders.
struct Object_142D93550;
struct Object_142D93550
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D81B50(void*, void*);   // 0x0000000142D81B50
void* sub_0000000142D93CD0(void*);   // 0x0000000142D93CD0

// 0x0000000142D93550
void sub_0000000142D93550(Object_142D93550* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xE8, pArg2);
    void* pLocal2 = sub_0000000142D93CD0(&pArg1->n08);
    sub_0000000142D81B50(pLocal1, pLocal2);
}
