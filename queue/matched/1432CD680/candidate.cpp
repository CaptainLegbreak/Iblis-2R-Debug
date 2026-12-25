// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CD680;
struct Object_1432CD680_1;
struct Object_1432CD680_2;
struct Object_1432CD680_2
{
    void* _unk0x00[3];
};
struct Object_1432CD680_1
{
    void* _unk0x00[3];
};
struct Object_1432CD680
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001432C9400(void*, void*, void*);   // 0x00000001432C9400
void* sub_00000001432C9590(void*, void*);   // 0x00000001432C9590
void* sub_00000001432C9620(void*, void*, void*);   // 0x00000001432C9620
void* sub_00000001432C99B0(void*);   // 0x00000001432C99B0
void* sub_00000001432CA8B0(void*, void*, void*, void*);   // 0x00000001432CA8B0
void* sub_00000001432CB720(void*, void*);   // 0x00000001432CB720
void* sub_00000001432CB9F0(void*, void*);   // 0x00000001432CB9F0
bool sub_00000001432CBCD0(void*);   // 0x00000001432CBCD0
void* sub_00000001432CC0C0(void*, void*, void*);   // 0x00000001432CC0C0
void* sub_00000001432CC240(void*, void*);   // 0x00000001432CC240
void* sub_00000001432CC3A0(void*, void*);   // 0x00000001432CC3A0
void sub_00000001432CC440(void*);   // 0x00000001432CC440
void* sub_00000001432CC610(void*, void*);   // 0x00000001432CC610

// 0x00000001432CD680
void* sub_00000001432CD680(Object_1432CD680* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001432CC3A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001432C9590(&nLocal3, sub_00000001432CB9F0(pArg1, &nLocal2));
    void* pLocal4 = sub_00000001432CB720(&nLocal1, *(void**)sub_00000001432C99B0(pArg3));
    sub_00000001432CC440(pArg1);
    void* pLocal5 = sub_00000001432CC240(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_00000001432CC0C0(pArg1, pLocal5, sub_00000001432C99B0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_1432CD680_1 tLocal9;
        sub_00000001432C9620(pArg2, sub_00000001432CA8B0(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_00000001432CC610(&nLocal3, (void*)1);
    void* pLocal11 = sub_0000000140335550((void*)504, pLocal10);
    sub_00000001432C9400(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_00000001432CBCD0(pArg1))
        pLocal5 = sub_00000001432CC240(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_1432CD680_2 tLocal13;
    sub_00000001432C9620(pArg2, sub_00000001432CA8B0(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}
