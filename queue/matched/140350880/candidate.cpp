// The code of 0x000000014052C2F0 with other addresses and constants; the names are placeholders.
struct Object_140350880;
struct Object_140350880
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014034BF30(void*, void*);   // 0x000000014034BF30
void* sub_0000000140352740(void*);   // 0x0000000140352740
void* sub_000000014035D280(void*);   // 0x000000014035D280

// 0x0000000140350880
void sub_0000000140350880(Object_140350880* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)8, pArg2);
    void* pLocal2 = sub_0000000140352740(sub_000000014035D280(&pArg1->n08));
    sub_000000014034BF30(pLocal1, pLocal2);
}
