// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14396E0A0;
struct Object_14396E0A0_1;
struct Object_14396E0A0_1
{
    char _unk0x00[0x8];
};
struct Object_14396E0A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143935AD0(void*, void*);   // 0x0000000143935AD0
void sub_0000000143936280(void*, void*, void*);   // 0x0000000143936280
void* sub_0000000143936400(void*);   // 0x0000000143936400
void sub_0000000143936F80();   // 0x0000000143936F80
void sub_0000000143937230(void*, void*, void*);   // 0x0000000143937230
void* sub_0000000143937410(void*);   // 0x0000000143937410
void sub_000000014396D700(void*, void*);   // 0x000000014396D700

// 0x000000014396E0A0
void sub_000000014396E0A0(Object_14396E0A0* pArg1, void* pArg2)
{
    Object_14396E0A0* pLocal1 = pArg1;
    Object_14396E0A0_1** pLocal2 = (Object_14396E0A0_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_14396E0A0_1** pLocal4 = (Object_14396E0A0_1**)(&pLocal1->n18);
    if (pArg2 > sub_0000000143937410(pArg1))
        sub_0000000143936F80();
    void* pLocal5 = sub_0000000143935AD0(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_0000000143936280(pArg1, *pLocal2, *pLocal3);
        sub_0000000143937230(sub_0000000143936400(pArg1), *pLocal2, (void*)(*pLocal4 - *pLocal2));
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_000000014396D700(pArg1, pLocal5);
}
