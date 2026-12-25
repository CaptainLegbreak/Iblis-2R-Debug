// The code of 0x000000014052C2F0 with other addresses and constants; the names are placeholders.
struct Object_1405594E0;
struct Object_1405594E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001405579D0(void*, void*);   // 0x00000001405579D0
void* sub_000000014055B510(void*);   // 0x000000014055B510
void* sub_000000014055F7B0(void*);   // 0x000000014055F7B0

// 0x00000001405594E0
void sub_00000001405594E0(Object_1405594E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x48, pArg2);
    void* pLocal2 = sub_000000014055B510(sub_000000014055F7B0(&pArg1->n08));
    sub_00000001405579D0(pLocal1, pLocal2);
}
