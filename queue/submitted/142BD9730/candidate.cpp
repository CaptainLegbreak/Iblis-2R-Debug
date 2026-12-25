// The code of 0x0000000142D51CD0 with other addresses and constants; the names are placeholders.
struct Object_142BD9730;
struct Object_142BD9730
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142BC1940(void*, void*);   // 0x0000000142BC1940
void* sub_0000000142C0ECE0(void*);   // 0x0000000142C0ECE0
void* sub_0000000142CC2C80(void*);   // 0x0000000142CC2C80

// 0x0000000142BD9730
void sub_0000000142BD9730(Object_142BD9730* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xB0, pArg2);
    void* pLocal2 = sub_0000000142C0ECE0(sub_0000000142CC2C80(&pArg1->n08));
    sub_0000000142BC1940(pLocal1, pLocal2);
}
