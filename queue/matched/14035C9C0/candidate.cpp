// The code of 0x000000014404DA40 with other addresses and constants; the names are placeholders.
struct Object_14035C9C0;
struct Object_14035C9C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_000000014035A9B0(void*, int);   // 0x000000014035A9B0

// 0x000000014035C9C0
void sub_000000014035C9C0(Object_14035C9C0* pArg1)
{
    void* pLocal1 = pArg1->p18;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_000000014035A9B0(pLocal1, 1);
        return;
    }
    pLocal2 = 0;
}
