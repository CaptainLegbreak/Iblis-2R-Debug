// The code of 0x000000014052C2F0 with other addresses and constants; the names are placeholders.
struct Object_140350B20;
struct Object_140350B20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014034BE00(void*, void*);   // 0x000000014034BE00
void* sub_0000000140352700(void*);   // 0x0000000140352700
void* sub_000000014035D270(void*);   // 0x000000014035D270

// 0x0000000140350B20
void sub_0000000140350B20(Object_140350B20* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)40, pArg2);
    void* pLocal2 = sub_0000000140352700(sub_000000014035D270(&pArg1->n08));
    sub_000000014034BE00(pLocal1, pLocal2);
}
