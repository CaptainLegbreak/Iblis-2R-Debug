// The code of 0x000000014052C2F0 with other addresses and constants; the names are placeholders.
struct Object_14037E710;
struct Object_14037E710
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001403791D0(void*, void*);   // 0x00000001403791D0
void* sub_0000000140380DF0(void*);   // 0x0000000140380DF0
void* sub_000000014038F340(void*);   // 0x000000014038F340

// 0x000000014037E710
void sub_000000014037E710(Object_14037E710* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)24, pArg2);
    void* pLocal2 = sub_0000000140380DF0(sub_000000014038F340(&pArg1->n08));
    sub_00000001403791D0(pLocal1, pLocal2);
}
