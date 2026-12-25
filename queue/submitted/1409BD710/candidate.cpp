// The code of 0x0000000140CFAEC0 with other addresses and constants; the names are placeholders.
struct Object_1409BD710;
struct Object_1409BD710
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001409B8EE0(void*, void*);   // 0x00000001409B8EE0
void* sub_00000001409C0300(void*);   // 0x00000001409C0300
void* sub_00000001409C83C0(void*);   // 0x00000001409C83C0

// 0x00000001409BD710
void sub_00000001409BD710(Object_1409BD710* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0xC8, pArg2);
    void* pLocal2 = sub_00000001409C0300(sub_00000001409C83C0(&pArg1->n08));
    sub_00000001409B8EE0(pLocal1, pLocal2);
}
