// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432AFF50;
struct Object_1432AFF50_1;
struct Object_1432AFF50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1432AFF50
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014818F749[];   // 0x000000014818F749
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432A8E50(void*, void*, void*, void*);   // 0x00000001432A8E50
void* sub_00000001432A93D0(void*, void*);   // 0x00000001432A93D0
void* sub_00000001432B3040(void*, void*);   // 0x00000001432B3040
void* sub_00000001432B4640(void*, void*);   // 0x00000001432B4640
bool sub_00000001432B49C0(void*);   // 0x00000001432B49C0
void* sub_00000001432B6050(void*, void*, void*);   // 0x00000001432B6050
void* sub_00000001432B6890(void*, void*);   // 0x00000001432B6890
void* sub_00000001432B72C0(void*, void*);   // 0x00000001432B72C0
void sub_00000001432B7600(void*);   // 0x00000001432B7600
void* sub_00000001432B8080(void*, void*);   // 0x00000001432B8080

// 0x00000001432AFF50
void* sub_00000001432AFF50(Object_1432AFF50* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_00000001432B72C0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432A93D0(&nLocal3, sub_00000001432B4640(pArg1, &nLocal2));
    sub_00000001432B7600(pArg1);
    Object_1432AFF50_1** pLocal4 = (Object_1432AFF50_1**)sub_00000001432B6890(pArg1, sub_00000001432B3040(&nLocal1, *pArg2));
    Object_1432AFF50_1** pLocal5 = (Object_1432AFF50_1**)sub_00000001432B6050(pArg1, pLocal4, pArg2);
    Object_1432AFF50_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1432AFF50_1*)sub_00000001432B8080(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)48, pLocal6);
        sub_00000001432A8E50(pLocal7, *pLocal4, g_000000014818F749, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001432B49C0(pArg1);
    }
    return &pLocal6->n10;
}
