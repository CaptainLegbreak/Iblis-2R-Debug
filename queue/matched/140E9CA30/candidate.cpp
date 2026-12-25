// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9CA30;
struct Object_140E9CA30_1;
struct Object_140E9CA30_1
{
    Object_140E9CA30_1* p00;                // 0x00
};
struct Object_140E9CA30
{
    unsigned long long n00;                 // 0x00
    Object_140E9CA30_1** p08;               // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001403789F0(void*, void*);   // 0x00000001403789F0
void* sub_0000000140392000(void*, void*);   // 0x0000000140392000
void sub_0000000140396E20(void*, void*);   // 0x0000000140396E20

// 0x0000000140E9CA30
void sub_0000000140E9CA30(Object_140E9CA30* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403789F0(&nLocal2, sub_0000000140392000(pArg1, &nLocal1));
    if (pArg1->p08)
    {
        for (unsigned long long nLocal3 = 0; nLocal3 < pArg1->n00; ++nLocal3)
        {
            Object_140E9CA30_1* pLocal4 = pArg1->p08[nLocal3];
            while (pLocal4)
            {
                Object_140E9CA30_1* pLocal5 = pLocal4->p00;
                sub_0000000140396E20(&nLocal2, pLocal4);
                pLocal4 = pLocal5;
            }
            pArg1->p08[nLocal3] = nullptr;
        }
    }
    pArg1->p10 = nullptr;
}
