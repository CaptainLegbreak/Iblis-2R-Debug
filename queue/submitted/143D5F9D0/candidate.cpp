// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D5F9D0;
struct Object_143D5F9D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D58D40(void*, void*);   // 0x0000000143D58D40
void* sub_0000000143D62C30(void*);   // 0x0000000143D62C30
void* sub_0000000143D738C0(void*);   // 0x0000000143D738C0

// 0x0000000143D5F9D0
void sub_0000000143D5F9D0(Object_143D5F9D0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)168, pArg2);
    void* pLocal2 = sub_0000000143D62C30(sub_0000000143D738C0(&pArg1->n08));
    sub_0000000143D58D40(pLocal1, pLocal2);
}
