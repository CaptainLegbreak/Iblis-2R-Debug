// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA3A40;
struct Object_140BA3A40_1;
struct Object_140BA3A40_1
{
    char _unk0x00[0xC];
    unsigned char nC0;                      // 0x0C
};
struct Object_140BA3A40
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D01E8F[];   // 0x0000000145D01E8F
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B9EE70(void*, void*, void*, void*);   // 0x0000000140B9EE70
void* sub_00000001403788C0(void*, void*);   // 0x00000001403788C0
void* sub_00000001406B00D0(void*, void*);   // 0x00000001406B00D0
void* sub_0000000140391F70(void*, void*);   // 0x0000000140391F70
bool sub_0000000140BA5B10(void*);   // 0x0000000140BA5B10
void* sub_0000000140BA5DB0(void*, void*, void*);   // 0x0000000140BA5DB0
void* sub_0000000140BA5F30(void*, void*);   // 0x0000000140BA5F30
void* sub_00000001406B1010(void*, void*);   // 0x00000001406B1010
void sub_0000000140BA6970(void*);   // 0x0000000140BA6970
void* sub_0000000140BA6EF0(void*, void*);   // 0x0000000140BA6EF0

// 0x0000000140BA3A40
void* sub_0000000140BA3A40(Object_140BA3A40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001406B1010(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001403788C0(&nLocal3, sub_0000000140391F70(pArg1, &nLocal2));
    sub_0000000140BA6970(pArg1);
    Object_140BA3A40_1** pLocal4 = (Object_140BA3A40_1**)sub_0000000140BA5F30(pArg1, sub_00000001406B00D0(&nLocal1, pArg2));
    Object_140BA3A40_1** pLocal5 = (Object_140BA3A40_1**)sub_0000000140BA5DB0(pArg1, pLocal4, pArg2);
    Object_140BA3A40_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140BA3A40_1*)sub_0000000140BA6EF0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal6);
        sub_0000000140B9EE70(pLocal7, *pLocal4, g_0000000145D01E8F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140BA5B10(pArg1);
    }
    return &pLocal6->nC0;
}
