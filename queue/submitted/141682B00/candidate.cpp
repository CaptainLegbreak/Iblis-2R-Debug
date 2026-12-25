// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141682B00;
struct Object_141682B00_1;
struct Object_141682B00_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_141682B00
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145FBB2F8[];   // 0x0000000145FBB2F8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141681690(void*, void*, void*, void*);   // 0x0000000141681690
void* sub_00000001416817B0(void*, void*);   // 0x00000001416817B0
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001416837F0(void*, void*);   // 0x00000001416837F0
bool sub_0000000141683820(void*);   // 0x0000000141683820
void* sub_00000001416839B0(void*, void*, void*);   // 0x00000001416839B0
void* sub_0000000141683A70(void*, void*);   // 0x0000000141683A70
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void sub_0000000141683B00(void*);   // 0x0000000141683B00
void* sub_0000000141683BA0(void*, void*);   // 0x0000000141683BA0

// 0x0000000141682B00
void* sub_0000000141682B00(Object_141682B00* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001416817B0(&nLocal3, sub_00000001416837F0(pArg1, &nLocal2));
    sub_0000000141683B00(pArg1);
    Object_141682B00_1** pLocal4 = (Object_141682B00_1**)sub_0000000141683A70(pArg1, sub_00000001403ED120(&nLocal1, pArg2));
    Object_141682B00_1** pLocal5 = (Object_141682B00_1**)sub_00000001416839B0(pArg1, pLocal4, pArg2);
    Object_141682B00_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_141682B00_1*)sub_0000000141683BA0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)120, pLocal6);
        sub_0000000141681690(pLocal7, *pLocal4, g_0000000145FBB2F8, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000141683820(pArg1);
    }
    return &pLocal6->nC0;
}
