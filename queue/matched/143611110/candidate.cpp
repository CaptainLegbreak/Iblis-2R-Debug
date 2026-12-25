// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143603640;
struct Object_143637C40;
struct Object_143611110;
struct Object_143611110_1;
struct Object_143611110
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x287];
    Object_143611110_1* p290;           // 0x290
    unsigned char n298;                 // 0x298
    char _unk0x299[0x7];
    unsigned long long n2A0;            // 0x2A0
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x57];
    void* p308;                         // 0x308
    unsigned char n310;                 // 0x310
    char _unk0x311[0x7];
    unsigned char n318;                 // 0x318
};
struct Object_143611110_1
{
    unsigned char a00[1];
};

void* sub_0000000140A3DAF0(void*, void*);   // 0x0000000140A3DAF0
void* sub_0000000143603640(Object_143603640*, void*, unsigned int, unsigned int, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143603640
// iblis: differs the caller passes 1 byte
void sub_0000000143613EA0(void*);   // 0x0000000143613EA0
void* sub_0000000143637C40(Object_143637C40*, void*, void*);   // 0x0000000143637C40
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x0000000143611110
void* sub_0000000143611110(Object_143611110* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6, void* pArg7, void* pArg8, unsigned char nArg9, unsigned int nArg10, unsigned int nArg11, void* pArg12, void* pArg13)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143603640((Object_143603640*)pLocal1, pArg2, nArg10, nArg11, 1, pArg7, pArg8, nArg9, pArg12, pArg13);
    pArg1->p290 = 0;
    pArg1->n298 = nArg5;
    pArg1->n2A0 = (1ULL << pArg1->n298) - 1;
    pArg1->n2A8 = nArg6;
    void* pLocal2 = &pArg1->n2B0;
    sub_0000000143637C40((Object_143637C40*)pLocal2, pArg2, pArg4);
    pArg1->p308 = 0;
    sub_0000000143613EA0(&pArg1->n318);
    if (pArg3)
    {
        unsigned long long nLocal3 = strlen((const char*)pArg3) + 1;
        if (nLocal3 > 1)
        {
            void* pLocal4 = pArg1->p00;
            pArg1->p290 = (Object_143611110_1*)sub_0000000140A3DAF0(pLocal4, (void*)nLocal3);
            memcpy(pArg1->p290, pArg3, nLocal3);
            --nLocal3;
            --nLocal3;
            while (nLocal3 > 0 && ((char)pArg1->p290->a00[nLocal3] == 47 || (char)pArg1->p290->a00[nLocal3] == 92))
            {
                pArg1->p290->a00[nLocal3] = 0;
                --nLocal3;
            }
        }
    }
    sub_000000014378F650(&pArg1->n310);
    return pArg1;
}
