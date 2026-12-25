// The code of 0x0000000142D51CD0 with other addresses and constants; the names are placeholders.
struct Object_142D1AFC0;
struct Object_142D1AFC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142D15500(void*, void*);   // 0x0000000142D15500
void* sub_0000000142D209F0(void*);   // 0x0000000142D209F0
void* sub_0000000142D411E0(void*);   // 0x0000000142D411E0

// 0x0000000142D1AFC0
void sub_0000000142D1AFC0(Object_142D1AFC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xA0, pArg2);
    void* pLocal2 = sub_0000000142D209F0(sub_0000000142D411E0(&pArg1->n08));
    sub_0000000142D15500(pLocal1, pLocal2);
}
