// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D5FB20;
struct Object_143D5FB20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143D590A0(void*, void*);   // 0x0000000143D590A0
void* sub_0000000143D62CD0(void*);   // 0x0000000143D62CD0
void* sub_0000000143D738F0(void*);   // 0x0000000143D738F0

// 0x0000000143D5FB20
void sub_0000000143D5FB20(Object_143D5FB20* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)128, pArg2);
    void* pLocal2 = sub_0000000143D62CD0(sub_0000000143D738F0(&pArg1->n08));
    sub_0000000143D590A0(pLocal1, pLocal2);
}
