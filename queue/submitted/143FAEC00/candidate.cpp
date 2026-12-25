// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FAEC00;
struct Object_143FAEC00_1;
struct Object_143FAEC00_2;
struct Object_143FAEC00_3;
struct Object_143FAEC00_4;
struct Object_143FAEC00_4
{
    void* _unk0x00[3];
};
struct Object_143FAEC00_3
{
    void* _unk0x00[3];
};
struct Object_143FAEC00_2
{
    Object_143FAEC00_1* p00;                // 0x00
};
struct Object_143FAEC00_1
{
    Object_143FAEC00_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_143FAEC00
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472B20(void*);   // 0x0000000140472B20
void* sub_0000000140479730(void*, void*);   // 0x0000000140479730
void* sub_000000014047CBB0(void*, void*);   // 0x000000014047CBB0
void* sub_0000000143FAD4A0(void*, void*, void*, void*);   // 0x0000000143FAD4A0
void* sub_0000000143FAD650(void*, void*);   // 0x0000000143FAD650
void* sub_0000000143FAD720(void*, void*, void*);   // 0x0000000143FAD720
void* sub_0000000143FAF3C0(void*);   // 0x0000000143FAF3C0
void* sub_0000000143FAF3E0(void*);   // 0x0000000143FAF3E0
void* sub_0000000143FAFEB0(void*, void*, void*, void*);   // 0x0000000143FAFEB0
void* sub_0000000143FB0EE0(void*, int);   // 0x0000000143FB0EE0
void* sub_0000000143FB0F80(void*, void*);   // 0x0000000143FB0F80
bool sub_0000000143FB14C0(void*);   // 0x0000000143FB14C0
void* sub_0000000143FB1890(void*, void*, void*);   // 0x0000000143FB1890
void* sub_0000000143FB1A10(void*, void*);   // 0x0000000143FB1A10
void sub_0000000143FB1CA0(void*);   // 0x0000000143FB1CA0
void* sub_0000000143FB1EC0(void*, void*);   // 0x0000000143FB1EC0
void sub_0000000143FB2480(void*, void*);   // 0x0000000143FB2480

// 0x0000000143FAEC00
void* sub_0000000143FAEC00(Object_143FAEC00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_000000014047CBB0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143FAD650(&nLocal3, sub_0000000143FB0F80(pArg1, &nLocal2));
    sub_0000000143FB1CA0(pArg1);
    Object_143FAEC00_1* pLocal4 = (Object_143FAEC00_1*)sub_0000000143FB1EC0(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
    void* pLocal6 = sub_0000000143FAF3C0(pArg4);
    void* pLocal7 = sub_0000000140472B20(pArg3);
    sub_0000000143FAD4A0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000143FB1A10(pArg1, sub_0000000140479730(&nLocal1, sub_0000000143FAF3E0(&pLocal4->n08)));
    Object_143FAEC00_2* pLocal9 = (Object_143FAEC00_2*)sub_0000000143FB1890(pArg1, pLocal8, sub_0000000143FAF3E0(&pLocal4->n08));
    Object_143FAEC00_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000143FB0EE0(pLocal4, 0);
        sub_0000000143FB2480(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_143FAEC00_3 tLocal12;
        sub_0000000143FAD720(pArg2, sub_0000000143FAFEB0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000143FB14C0(pArg1))
        pLocal8 = sub_0000000143FB1A10(pArg1, sub_0000000140479730(&nLocal1, sub_0000000143FAF3E0(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_143FAEC00_4 tLocal14;
    sub_0000000143FAD720(pArg2, sub_0000000143FAFEB0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
