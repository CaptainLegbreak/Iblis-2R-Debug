// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA3BA0;
struct Object_140BA3BA0_1;
struct Object_140BA3BA0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_140BA3BA0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D01E8F[];   // 0x0000000145D01E8F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B9EF00(void*, void*, void*, void*);   // 0x0000000140B9EF00
void* sub_00000001403789B0(void*, void*);   // 0x00000001403789B0
void* sub_0000000140BA4C20(void*, void*);   // 0x0000000140BA4C20
void* sub_0000000140391FD0(void*, void*);   // 0x0000000140391FD0
bool sub_0000000140BA5B70(void*);   // 0x0000000140BA5B70
void* sub_0000000140BA5E70(void*, void*, void*);   // 0x0000000140BA5E70
void* sub_0000000140BA5FC0(void*, void*);   // 0x0000000140BA5FC0
void* sub_0000000140BA6350(void*, void*);   // 0x0000000140BA6350
void sub_0000000140BA69B0(void*);   // 0x0000000140BA69B0
void* sub_0000000140BA6F50(void*, void*);   // 0x0000000140BA6F50

// 0x0000000140BA3BA0
void* sub_0000000140BA3BA0(Object_140BA3BA0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140BA6350(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001403789B0(&nLocal3, sub_0000000140391FD0(pArg1, &nLocal2));
    sub_0000000140BA69B0(pArg1);
    Object_140BA3BA0_1** pLocal4 = (Object_140BA3BA0_1**)sub_0000000140BA5FC0(pArg1, sub_0000000140BA4C20(&nLocal1, pArg2));
    Object_140BA3BA0_1** pLocal5 = (Object_140BA3BA0_1**)sub_0000000140BA5E70(pArg1, pLocal4, pArg2);
    Object_140BA3BA0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140BA3BA0_1*)sub_0000000140BA6F50(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)109320, pLocal6);
        sub_0000000140B9EF00(pLocal7, *pLocal4, g_0000000145D01E8F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140BA5B70(pArg1);
    }
    return &pLocal6->nC0;
}
