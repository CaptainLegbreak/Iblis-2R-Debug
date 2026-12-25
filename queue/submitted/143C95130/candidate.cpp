// The code of 0x0000000143D5F9D0 with other addresses and constants; the names are placeholders.
struct Object_143C95130;
struct Object_143C95130
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143C90F50(void*, void*);   // 0x0000000143C90F50
void* sub_0000000143C966E0(void*);   // 0x0000000143C966E0
void* sub_0000000143C9E9A0(void*);   // 0x0000000143C9E9A0

// 0x0000000143C95130
void sub_0000000143C95130(Object_143C95130* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x58, pArg2);
    void* pLocal2 = sub_0000000143C966E0(sub_0000000143C9E9A0(&pArg1->n08));
    sub_0000000143C90F50(pLocal1, pLocal2);
}
