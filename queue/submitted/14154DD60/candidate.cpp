// The code of 0x00000001413AEA60 with other addresses and constants; the names are placeholders.
struct Object_14154DD60;
struct Object_14154DD60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014154D6E0(void*, void*);   // 0x000000014154D6E0
void* sub_000000014154E220(void*);   // 0x000000014154E220
void* sub_000000014154FA10(void*);   // 0x000000014154FA10

// 0x000000014154DD60
void sub_000000014154DD60(Object_14154DD60* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xC0, pArg2);
    void* pLocal2 = sub_000000014154E220(sub_000000014154FA10(&pArg1->n08));
    sub_000000014154D6E0(pLocal1, pLocal2);
}
