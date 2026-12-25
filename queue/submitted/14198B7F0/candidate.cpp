// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198B7F0;
struct Object_14198B7F0_1;
struct Object_14198B7F0_2;
struct Object_14198B7F0_2
{
    void* _unk0x00[3];
};
struct Object_14198B7F0_1
{
    void* _unk0x00[3];
};
struct Object_14198B7F0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E6F3E0(void*, void*);   // 0x0000000140E6F3E0
void* sub_0000000140E6FA80(void*, void*);   // 0x0000000140E6FA80
void* sub_0000000141988580(void*, void*);   // 0x0000000141988580
void* sub_00000001419885A0(void*, void*, void*);   // 0x00000001419885A0
void* sub_0000000141988B10(void*, void*, void*);   // 0x0000000141988B10
void* sub_000000014198B740(void*);   // 0x000000014198B740
void* sub_000000014198B7E0(void*);   // 0x000000014198B7E0
void* sub_000000014198D1F0(void*, void*, void*, void*);   // 0x000000014198D1F0
void* sub_0000000141991190(void*, void*);   // 0x0000000141991190
bool sub_0000000141991260(void*);   // 0x0000000141991260
void* sub_00000001419918F0(void*, void*, void*);   // 0x00000001419918F0
void* sub_0000000141991A40(void*, void*);   // 0x0000000141991A40
void sub_0000000141992080(void*);   // 0x0000000141992080
void* sub_00000001419927F0(void*, void*);   // 0x00000001419927F0

// 0x000000014198B7F0
void* sub_000000014198B7F0(Object_14198B7F0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140E6FA80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141988580(&nLocal3, sub_0000000141991190(pArg1, &nLocal2));
    sub_0000000141992080(pArg1);
    void* pLocal4 = sub_0000000141991A40(pArg1, sub_0000000140E6F3E0(&nLocal1, sub_000000014198B7E0(pArg3)));
    void** pLocal5 = (void**)sub_00000001419918F0(pArg1, pLocal4, sub_000000014198B7E0(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_14198B7F0_1 tLocal8;
        sub_0000000141988B10(pArg2, sub_000000014198D1F0(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_00000001419927F0(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)160, pLocal9);
    void* pLocal11 = sub_000000014198B740(pArg3);
    sub_00000001419885A0(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000141991260(pArg1))
        pLocal4 = sub_0000000141991A40(pArg1, sub_0000000140E6F3E0(&nLocal1, sub_000000014198B7E0(pArg3)));
    unsigned char nLocal12 = 1;
    Object_14198B7F0_2 tLocal13;
    sub_0000000141988B10(pArg2, sub_000000014198D1F0(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
