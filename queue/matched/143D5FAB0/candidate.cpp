// The code of 0x0000000143D5FB20 with other addresses and constants; the names are placeholders.
struct Object_143D5FAB0;
struct Object_143D5FAB0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D58F80(void*, void*);   // 0x0000000143D58F80
void* sub_0000000143D62CB0(void*);   // 0x0000000143D62CB0
void* sub_0000000143D738E0(void*);   // 0x0000000143D738E0

// 0x0000000143D5FAB0
void sub_0000000143D5FAB0(Object_143D5FAB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x98, pArg2);
    void* pLocal2 = sub_0000000143D62CB0(sub_0000000143D738E0(&pArg1->n08));
    sub_0000000143D58F80(pLocal1, pLocal2);
}
