// The code of 0x00000001411B1FD0 with other addresses and constants; the names are placeholders.
struct Object_140F7D7E0;
struct Object_140F7D7E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140F79C50(void*, void*);   // 0x0000000140F79C50
void* sub_0000000140F7E740(void*);   // 0x0000000140F7E740
void* sub_0000000140F860F0(void*);   // 0x0000000140F860F0

// 0x0000000140F7D7E0
void sub_0000000140F7D7E0(Object_140F7D7E0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)56, pArg2);
    void* pLocal2 = sub_0000000140F7E740(sub_0000000140F860F0(&pArg1->n08));
    sub_0000000140F79C50(pLocal1, pLocal2);
}
