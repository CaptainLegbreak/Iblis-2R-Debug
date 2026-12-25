// The code of 0x0000000143D5FB20 with other addresses and constants; the names are placeholders.
struct Object_144009D50;
struct Object_144009D50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000144008810(void*, void*);   // 0x0000000144008810
void* sub_000000014400A530(void*);   // 0x000000014400A530
void* sub_000000014400D2D0(void*);   // 0x000000014400D2D0

// 0x0000000144009D50
void sub_0000000144009D50(Object_144009D50* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x430, pArg2);
    void* pLocal2 = sub_000000014400A530(sub_000000014400D2D0(&pArg1->n08));
    sub_0000000144008810(pLocal1, pLocal2);
}
