// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198E990;
struct Object_14198E990_1;
struct Object_14198E990_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_14198E990
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014600CAA1[];   // 0x000000014600CAA1
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E6F3E0(void*, void*);   // 0x0000000140E6F3E0
void* sub_0000000140E6FA80(void*, void*);   // 0x0000000140E6FA80
void* sub_0000000141988300(void*, void*, void*, void*);   // 0x0000000141988300
void* sub_0000000141988580(void*, void*);   // 0x0000000141988580
void* sub_0000000141991190(void*, void*);   // 0x0000000141991190
bool sub_0000000141991260(void*);   // 0x0000000141991260
void* sub_00000001419918F0(void*, void*, void*);   // 0x00000001419918F0
void* sub_0000000141991A40(void*, void*);   // 0x0000000141991A40
void sub_0000000141992080(void*);   // 0x0000000141992080
void* sub_00000001419927F0(void*, void*);   // 0x00000001419927F0

// 0x000000014198E990
void* sub_000000014198E990(Object_14198E990* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140E6FA80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141988580(&nLocal3, sub_0000000141991190(pArg1, &nLocal2));
    sub_0000000141992080(pArg1);
    Object_14198E990_1** pLocal4 = (Object_14198E990_1**)sub_0000000141991A40(pArg1, sub_0000000140E6F3E0(&nLocal1, pArg2));
    Object_14198E990_1** pLocal5 = (Object_14198E990_1**)sub_00000001419918F0(pArg1, pLocal4, pArg2);
    Object_14198E990_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14198E990_1*)sub_00000001419927F0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)160, pLocal6);
        sub_0000000141988300(pLocal7, *pLocal4, g_000000014600CAA1, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000141991260(pArg1);
    }
    return &pLocal6->n90;
}
