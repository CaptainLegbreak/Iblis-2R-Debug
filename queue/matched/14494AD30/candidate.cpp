// The code of 0x0000000144814AF0 with other addresses and constants; the names are placeholders.
struct Object_14494AD30;
struct Object_14494AD30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001449482A0(void*, void*);   // 0x00000001449482A0
void* sub_000000014494BBE0(void*);   // 0x000000014494BBE0
void* sub_00000001449518C0(void*);   // 0x00000001449518C0

// 0x000000014494AD30
void sub_000000014494AD30(Object_14494AD30* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xF0, pArg2);
    void* pLocal2 = sub_000000014494BBE0(sub_00000001449518C0(&pArg1->n08));
    sub_00000001449482A0(pLocal1, pLocal2);
}
