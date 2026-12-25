// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417B72F0;
struct Object_1417B72F0_1;
struct Object_1417B72F0_2;
struct Object_1417B72F0_3;
struct Object_1417B72F0_4;
struct Object_1417B72F0_4
{
    void* _unk0x00[3];
};
struct Object_1417B72F0_3
{
    void* _unk0x00[3];
};
struct Object_1417B72F0_2
{
    Object_1417B72F0_1* p00;                // 0x00
};
struct Object_1417B72F0_1
{
    Object_1417B72F0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1417B72F0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140984030(void*);   // 0x0000000140984030
void* sub_000000014098FBF0(void*, void*);   // 0x000000014098FBF0
void* sub_00000001409965A0(void*, void*);   // 0x00000001409965A0
void* sub_0000000141047690(void*, void*);   // 0x0000000141047690
void* sub_000000014106E2F0(void*, int);   // 0x000000014106E2F0
void* sub_00000001410740B0(void*, void*);   // 0x00000001410740B0
void sub_0000000141079A70(void*, void*);   // 0x0000000141079A70
void* sub_00000001417B4B10(void*, void*, void*);   // 0x00000001417B4B10
void* sub_00000001417B4DF0(void*, void*, void*, void*);   // 0x00000001417B4DF0
void* sub_00000001417B7810(void*);   // 0x00000001417B7810
void* sub_00000001417B7B20(void*);   // 0x00000001417B7B20
void* sub_00000001417B8E80(void*, void*, void*, void*);   // 0x00000001417B8E80
bool sub_00000001417BB540(void*);   // 0x00000001417BB540
void* sub_00000001417BBA70(void*, void*, void*);   // 0x00000001417BBA70
void* sub_00000001417BBC80(void*, void*);   // 0x00000001417BBC80
void sub_00000001417BBEB0(void*);   // 0x00000001417BBEB0
void* sub_00000001417BC210(void*, void*);   // 0x00000001417BC210

// 0x00000001417B72F0
void* sub_00000001417B72F0(Object_1417B72F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001409965A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141047690(&nLocal3, sub_00000001410740B0(pArg1, &nLocal2));
    sub_00000001417BBEB0(pArg1);
    Object_1417B72F0_1* pLocal4 = (Object_1417B72F0_1*)sub_00000001417BC210(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)40, pLocal4);
    void* pLocal6 = sub_00000001417B7810(pArg4);
    void* pLocal7 = sub_0000000140984030(pArg3);
    sub_00000001417B4DF0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_00000001417BBC80(pArg1, sub_000000014098FBF0(&nLocal1, sub_00000001417B7B20(&pLocal4->n08)));
    Object_1417B72F0_2* pLocal9 = (Object_1417B72F0_2*)sub_00000001417BBA70(pArg1, pLocal8, sub_00000001417B7B20(&pLocal4->n08));
    Object_1417B72F0_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_000000014106E2F0(pLocal4, 0);
        sub_0000000141079A70(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1417B72F0_3 tLocal12;
        sub_00000001417B4B10(pArg2, sub_00000001417B8E80(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001417BB540(pArg1))
        pLocal8 = sub_00000001417BBC80(pArg1, sub_000000014098FBF0(&nLocal1, sub_00000001417B7B20(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1417B72F0_4 tLocal14;
    sub_00000001417B4B10(pArg2, sub_00000001417B8E80(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
