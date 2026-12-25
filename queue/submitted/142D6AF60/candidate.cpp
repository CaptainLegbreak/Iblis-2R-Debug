// The code of 0x0000000142D6AF00 with other addresses and constants; the names are placeholders.
struct Object_142D6AF60;
struct Object_142D6AF60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D5BC00(void*, void*);   // 0x0000000142D5BC00
void* sub_0000000142D6B630(void*);   // 0x0000000142D6B630

// 0x0000000142D6AF60
void sub_0000000142D6AF60(Object_142D6AF60* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)8, pArg2);
    void* pLocal2 = sub_0000000142D6B630(&pArg1->n08);
    sub_0000000142D5BC00(pLocal1, pLocal2);
}
