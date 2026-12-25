// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F8D170;
struct Object_142F8D170_1;
struct Object_142F8D170_2;
struct Object_142F8D170_3;
struct Object_142F8D170_4;
struct Object_142F8D170_4
{
    void* _unk0x00[3];
};
struct Object_142F8D170_3
{
    void* _unk0x00[3];
};
struct Object_142F8D170_2
{
    Object_142F8D170_1* p00;                // 0x00
};
struct Object_142F8D170_1
{
    Object_142F8D170_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142F8D170
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000142BB61D0(void*, void*);   // 0x0000000142BB61D0
void* sub_0000000142CD3590(void*, void*);   // 0x0000000142CD3590
void sub_0000000142CEA420(void*, void*);   // 0x0000000142CEA420
void* sub_0000000142F7DEE0(void*, void*, void*);   // 0x0000000142F7DEE0
void* sub_0000000142F82C70(void*, void*, void*);   // 0x0000000142F82C70
void* sub_0000000142F8D660(void*);   // 0x0000000142F8D660
void* sub_0000000142F8FBB0(void*);   // 0x0000000142F8FBB0
void* sub_0000000142F9DF30(void*, void*, void*, void*);   // 0x0000000142F9DF30
bool sub_0000000142FA0090(void*);   // 0x0000000142FA0090
void* sub_0000000142FA00F0(void*, void*, void*);   // 0x0000000142FA00F0
void* sub_0000000142FA01B0(void*, void*);   // 0x0000000142FA01B0
void sub_0000000142FA0330(void*);   // 0x0000000142FA0330
void* sub_0000000142FA0690(void*, void*);   // 0x0000000142FA0690

// 0x0000000142F8D170
void* sub_0000000142F8D170(Object_142F8D170* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142BB61D0(&nLocal3, sub_0000000142CD3590(pArg1, &nLocal2));
    sub_0000000142FA0330(pArg1);
    Object_142F8D170_1* pLocal4 = (Object_142F8D170_1*)sub_0000000142FA0690(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)32, pLocal4);
    void* pLocal6 = sub_0000000142F8D660(pArg3);
    sub_0000000142F7DEE0(pLocal5, nullptr, pLocal6);
    void* pLocal7 = sub_0000000142FA01B0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000142F8FBB0(&pLocal4->n08)));
    Object_142F8D170_2* pLocal8 = (Object_142F8D170_2*)sub_0000000142FA00F0(pArg1, pLocal7, sub_0000000142F8FBB0(&pLocal4->n08));
    Object_142F8D170_1* pLocal9 = pLocal8->p00;
    if (pLocal9 && 0 != 1)
    {
        sub_0000000142CEA420(&nLocal3, pLocal4);
        unsigned char nLocal10 = 0;
        Object_142F8D170_3 tLocal11;
        sub_0000000142F82C70(pArg2, sub_0000000142F9DF30(&tLocal11, pLocal9, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal10);
        return pArg2;
    }
    pLocal4->p00 = pLocal9;
    pLocal8->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142FA0090(pArg1))
        pLocal7 = sub_0000000142FA01B0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000142F8FBB0(&pLocal4->n08)));
    unsigned char nLocal12 = 1;
    Object_142F8D170_4 tLocal13;
    sub_0000000142F82C70(pArg2, sub_0000000142F9DF30(&tLocal13, pLocal4, pLocal7, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
