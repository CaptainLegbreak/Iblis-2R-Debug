// The code of 0x0000000143302E60 with other addresses and constants; the names are placeholders.
struct Object_143302EC0;
struct Object_143302EC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001432FFB90(void*, void*);   // 0x00000001432FFB90
void* sub_000000014331B9A0(void*);   // 0x000000014331B9A0
void* sub_000000014333FC90(void*);   // 0x000000014333FC90

// 0x0000000143302EC0
void sub_0000000143302EC0(Object_143302EC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)24, pArg2);
    sub_00000001432FFB90(pLocal1, sub_000000014331B9A0(sub_000000014333FC90(&pArg1->n08)));
}
