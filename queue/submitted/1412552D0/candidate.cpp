// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412552D0;
struct Object_1412552D0_1;
struct Object_1412552D0_2;
struct Object_1412552D0_2
{
    void* _unk0x00[3];
};
struct Object_1412552D0_1
{
    void* _unk0x00[3];
};
struct Object_1412552D0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014098FBF0(void*, void*);   // 0x000000014098FBF0
void* sub_00000001409965A0(void*, void*);   // 0x00000001409965A0
void* sub_0000000141183B50(void*, void*);   // 0x0000000141183B50
void* sub_0000000141183B70(void*, void*, void*);   // 0x0000000141183B70
void* sub_00000001411968B0(void*, void*, void*);   // 0x00000001411968B0
void* sub_0000000141245110(void*);   // 0x0000000141245110
void* sub_000000014124F890(void*);   // 0x000000014124F890
void* sub_00000001412AD7E0(void*, void*, void*, void*);   // 0x00000001412AD7E0
void* sub_00000001413C41D0(void*, void*);   // 0x00000001413C41D0
bool sub_00000001413C79B0(void*);   // 0x00000001413C79B0
void* sub_00000001413C9210(void*, void*, void*);   // 0x00000001413C9210
void* sub_00000001413C9930(void*, void*);   // 0x00000001413C9930
void sub_00000001413CC600(void*);   // 0x00000001413CC600
void* sub_00000001413D0620(void*, void*);   // 0x00000001413D0620

// 0x00000001412552D0
void* sub_00000001412552D0(Object_1412552D0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001409965A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141183B50(&nLocal3, sub_00000001413C41D0(pArg1, &nLocal2));
    sub_00000001413CC600(pArg1);
    void* pLocal4 = sub_00000001413C9930(pArg1, sub_000000014098FBF0(&nLocal1, sub_000000014124F890(pArg3)));
    void** pLocal5 = (void**)sub_00000001413C9210(pArg1, pLocal4, sub_000000014124F890(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_1412552D0_1 tLocal8;
        sub_00000001411968B0(pArg2, sub_00000001412AD7E0(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_00000001413D0620(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)96, pLocal9);
    void* pLocal11 = sub_0000000141245110(pArg3);
    sub_0000000141183B70(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_00000001413C79B0(pArg1))
        pLocal4 = sub_00000001413C9930(pArg1, sub_000000014098FBF0(&nLocal1, sub_000000014124F890(pArg3)));
    unsigned char nLocal12 = 1;
    Object_1412552D0_2 tLocal13;
    sub_00000001411968B0(pArg2, sub_00000001412AD7E0(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
