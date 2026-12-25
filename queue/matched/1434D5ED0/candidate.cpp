// The code of 0x0000000143302E60 with other addresses and constants; the names are placeholders.
struct Object_1434D5ED0;
struct Object_1434D5ED0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001434D4AD0(void*, void*);   // 0x00000001434D4AD0
void* sub_00000001434D76C0(void*);   // 0x00000001434D76C0
void* sub_00000001434DFDA0(void*);   // 0x00000001434DFDA0

// 0x00000001434D5ED0
void sub_00000001434D5ED0(Object_1434D5ED0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)16, pArg2);
    sub_00000001434D4AD0(pLocal1, sub_00000001434D76C0(sub_00000001434DFDA0(&pArg1->n08)));
}
