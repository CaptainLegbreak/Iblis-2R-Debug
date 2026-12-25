// The code of 0x00000001431874E0 with other addresses and constants; the names are placeholders.
struct Object_1431EE670;
struct Object_1431EE670
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001431EDA50(void*, void*);   // 0x00000001431EDA50
void* sub_00000001431EF2B0(void*);   // 0x00000001431EF2B0
void* sub_00000001431F3E80(void*);   // 0x00000001431F3E80

// 0x00000001431EE670
void sub_00000001431EE670(Object_1431EE670* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)0x340, pArg2);
    void* pLocal2 = sub_00000001431EF2B0(sub_00000001431F3E80(&pArg1->n08));
    sub_00000001431EDA50(pLocal1, pLocal2);
}
