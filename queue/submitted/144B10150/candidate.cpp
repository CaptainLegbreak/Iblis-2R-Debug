// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B10150;
struct Object_144B10150_1;
struct Object_144B10150_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144B10150
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144ACA4A0(void*, void*);   // 0x0000000144ACA4A0
void* sub_0000000144AD6680(void*, void*);   // 0x0000000144AD6680
void* sub_0000000144B0ECA0(void*, void*);   // 0x0000000144B0ECA0
void* sub_0000000144B0EF80(void*, void*, void*);   // 0x0000000144B0EF80
void* sub_0000000144B0FCD0(void*);   // 0x0000000144B0FCD0
void* sub_0000000144B10CF0(void*, void*);   // 0x0000000144B10CF0
void* sub_0000000144B12B30(void*, void*, void*, void*);   // 0x0000000144B12B30
void* sub_0000000144B12EC0(void*, void*, void*);   // 0x0000000144B12EC0
void* sub_0000000144B133D0(void*, void*);   // 0x0000000144B133D0

// 0x0000000144B10150
void* sub_0000000144B10150(void* pArg1, void* pArg2, Object_144B10150_1* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000144ACA4A0(&nLocal2, sub_0000000144AD6680(pArg1, &nLocal1));
    Object_144B10150 tLocal3;
    sub_0000000144B12EC0(pArg1, &tLocal3, &pArg3->n00);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000144B133D0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)72, pLocal4);
        void* pLocal6 = sub_0000000144B0FCD0(pArg3);
        sub_0000000144B0ECA0(pLocal5, pLocal6);
        sub_0000000144B12B30(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000144B0EF80(pArg2, sub_0000000144B10CF0(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000144B0EF80(pArg2, sub_0000000144B10CF0(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}
